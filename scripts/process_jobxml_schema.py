import sys
import re


def translate_type(type: str) -> str:
    if type.startswith("Array<"):
        return f"std::vector<{translate_type(type[6:-1])}>"
    match type:
        case "string":
            return "QString"
        case "number":
            return "double"
        case "boolean":
            return "bool"
        case "Uint8Array":
            return "QByteArray"
        case _:
            return type


#_, TYPESCRIPT_INPUT, OUTPUT_DIRECTORY = sys.argv
TYPESCRIPT_INPUT = "/home/jan/projects/QGIS-survey/build/Desktop-Debug/src/providers/sdal/external/sdal/structures_p.ts"
OUTPUT_DIRECTORY = "/home/jan/projects/QGIS-survey/external/sdal/src/sdal/formats/JobXML"

print("Input: ", TYPESCRIPT_INPUT)
print("Output: ", OUTPUT_DIRECTORY)

with open(TYPESCRIPT_INPUT, "r") as f:
  data = f.read()


source = """#include "structures_p.h"

#include <QDomElement>
#include <QDomAttr>

namespace sdal::formats::jobxml::schema {
"""

# remove first auto-gen comment
data = "\n".join(data.split("\n")[2:])

# make comments into Doxygen comments
data = re.sub(r"// +(.*)", r"/// \1", data)

# remove useless prefix from comments
data = re.sub(r"/// [^ ]+ is (.*)", r"/// \1", data)

# adjust typedefs
def typedef_replacement(match: re.Match) -> str:
  return f"using {match.group(1)} = {translate_type(match.group(2))};"

data = re.sub(r"export type ([^ ]+) = ([^;]+);", typedef_replacement, data)

# adjust enums
def fix_enum_name(name: str) -> str:
    if not name.strip():
        return ""
    if name.strip()[0].isdigit():
        name = f"_{name.strip()}"
    return name.replace(" ", "").replace("-", "_").replace("(", "").replace(")", "").replace("+", "_").replace(".", "_")

data = data.replace("export enum ", "enum class ")
idx = 0
while idx != -1:
  idx = data.find("enum class ", idx + 1)
  name = data[idx + 11:data.find(" {", idx)]
  if idx > 0:
    idx = data.find("{", idx)+1
    end = data.find("}", idx)
    members = re.sub(r"([^ ]+) = '([^']+)'", r"\1", data[idx:end])
    members = members.replace("\t = '',\n", "")

    if name not in ("BooleanType", "EmptyString"):
      member_names = [line.replace(",", "").strip() for line in members.strip().split("\n") if line.strip()]
      ifs = "\n  ".join(f"if (value == \"{member}\") return {name}::{member.replace(' ', '')};" for member in member_names)
      source += f"""
{name} fromString{name}(const QString &value) {{
  {ifs}
}}
{name} parse<{name}>(const QDomElement &element) {{
  return fromString{name}(element.text());
}}
{name} parse<{name}>(const QDomAttr &attribute) {{
  return fromString{name}(attribute.value());
}}
"""
    members = re.sub(r"([^\s,]+)", lambda m: fix_enum_name(m.group(0)), members)

    data = data[:idx] + members + "};" + data[end+1:]
    idx = data.find("}", idx)


# adjust classes
def class_member_replacement(match: re.Match) -> str:
  return f"{translate_type(match.group(2))} {match.group(1)};"

# remove useless types
data = re.sub(r"export class ([^ ]+)", r"struct \1", data)
idx = 0
while idx != -1:
  idx = data.find("struct ", idx + 1)
  if idx > 0:
    idx = data.find("{", idx)+1
    end = data.find("}", idx)
    data = data[:idx] + re.sub(r"([A-Z][^:]+)\: ([^;]+);", class_member_replacement, data[idx:end]) + "};" + data[end+1:]
    idx = data.find("}", idx)

for name in ("BooleanType", "EmptyString"):
  idx = data.find(f"enum class {name}")
  if idx == -1:
     idx = data.find(f"struct {name}")
  if idx != -1:
     end = data.find("}", idx)
     data = data[:idx] + data[end+2:]
  data = "\n".join(line for line in data.split("\n") if not line.startswith(f"/// {name}"))

# clean newlines
data = re.sub(r"\n\n\s*\n", "\n\n", data)

header = """#pragma once

#include <QString>
#include <QByteArray>
#include <vector>
#include <optional>

class QDomElement;
class QDomAttr;

namespace sdal::formats::jobxml::schema {

template<typename T>
T parse(const QDomElement &element);
template<typename T>
T parse(const QDomAttr &attribute);

""" + data + """
}
"""

with open(OUTPUT_DIRECTORY + "/structures_p.h", "w") as f:
  f.write(header)
with open(OUTPUT_DIRECTORY + "/structures.cpp", "w") as f:
  f.write(source)

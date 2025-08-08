#pragma once

#include <string>
#include <vector>

namespace sdal {
namespace utils {

bool endsWith(const std::string &haystack, const std::string &needle);
std::string trimmed(const std::string &input);
std::vector<std::string> split(const std::string &input, const char separator, const bool keepEmptyParts = false);
std::string toLower(const std::string &input);
}
}

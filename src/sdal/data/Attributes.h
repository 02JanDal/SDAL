#pragma once

#include <string>
#include <unordered_map>
#include <variant>

namespace sdal {
using Attributes = std::unordered_map<std::string, std::variant<std::string, int, unsigned int, double, bool>>;
}

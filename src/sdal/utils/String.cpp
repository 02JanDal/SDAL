#include "String.h"
#include <algorithm>

namespace sdal::utils {

bool endsWith(const std::string &haystack, const std::string &needle)
{
    return haystack.substr(haystack.size() - needle.size()) == needle;
}

std::string trimmed(const std::string &input)
{
    auto not_space = [](unsigned char ch) { return !std::isspace(ch); };
    const auto start = std::find_if(input.cbegin(), input.cend(), not_space);
    const auto end = std::find_if(input.crbegin(), input.crend(), not_space).base();
    if (start >= end) {
        return "";
    }
    return std::string(start, end);
}

std::vector<std::string> split(const std::string &input, const char separator, const bool keepEmptyParts)
{
    std::vector<std::string> output;
    std::size_t start = 0;
    std::size_t end;
    while ((end = input.find(separator, start)) != std::string::npos) {
        output.push_back(input.substr(start, end - start));
        start = end + 1;
    }
    output.push_back(input.substr(start));
    if (!keepEmptyParts) {
        output.erase(std::remove(output.begin(), output.end(), ""), output.end());
    }
    return output;
}

std::string toLower(const std::string &input)
{
    std::string output;
    output.reserve(input.size());
    std::transform(input.cbegin(), input.cend(), std::back_inserter(output), [](const unsigned char c) { return std::tolower(c); });
    return output;
}
}

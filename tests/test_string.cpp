#include <ut.hpp>

#include <sdal/utils/String.h>

int main()
{
    using namespace boost::ut;

    "split"_test = [] {
        should("handle empty input") = [] { expect(that % std::vector<std::string>{} == sdal::utils::split("", ' ')); };
        should("split into parts") = [] {
            expect(that % std::vector<std::string>{ "ab", "cd", "ef" } == sdal::utils::split("ab cd ef", ' '));
        };
        should("keep trailing separators if keeping empty parts") = [] {
            expect(that % std::vector<std::string>{ "ab", "cd", "ef", "" } == sdal::utils::split("ab cd ef ", ' ', true));
        };
        should("ignore trailing separators if not keeping empty parts") = [] {
            expect(that % std::vector<std::string>{ "ab", "cd", "ef" } == sdal::utils::split("ab cd ef ", ' '));
        };
        should("keep multiple separators if keeping empty parts") = [] {
            expect(that % std::vector<std::string>{ "ab", "", "cd", "", "", "ef" } == sdal::utils::split("ab  cd   ef", ' ', true));
        };
        should("ignore multiple separators if not keeping empty parts") = [] {
            expect(that % std::vector<std::string>{ "ab", "cd", "ef" } == sdal::utils::split("ab  cd   ef", ' '));
        };
    };

    "trimmed"_test = [] {
        should("handle empty input") = [] { expect(that % std::string("") == sdal::utils::trimmed("")); };
        should("trim front and back") = [] {
            expect(that % std::string("foo") == sdal::utils::trimmed(" foo"));
            expect(that % std::string("foo") == sdal::utils::trimmed("foo "));
            expect(that % std::string("foo") == sdal::utils::trimmed(" foo "));
        };
        should("not touch internal whitespace") = [] { expect(that % std::string("foo bar") == sdal::utils::trimmed(" foo bar ")); };
        should("trim spaces, tabs, and newlines") = [] { expect(that % std::string("foo") == sdal::utils::trimmed("foo \t\n")); };
    };
}

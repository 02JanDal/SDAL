#pragma once

#include <sdal/data/Basic.h>

#include <string>
#include <unordered_map>
#include <variant>

namespace sdal {

namespace {
enum class AnyMetadataWK {};
}

template<typename WK>
class Metadata : public std::unordered_map<std::string, std::variant<std::string, int, unsigned int, double, bool, Distance, Angle>>
{
public:
    using std::unordered_map<std::string, std::variant<std::string, int, unsigned int, double, bool, Distance, Angle>>::unordered_map;

    template<typename OtherWK>
    explicit Metadata(const Metadata<OtherWK> &other)
        : std::unordered_map<std::string, std::variant<std::string, int, unsigned int, double, bool, Distance, Angle>>(other)
    {
    }

    using std::unordered_map<std::string, std::variant<std::string, int, unsigned int, double, bool, Distance, Angle>>::operator=;

    void set(const std::string &key, const std::string &value) { (*this)[key] = value; }
    void set(const std::string &key, const int value) { (*this)[key] = value; }
    void set(const std::string &key, const unsigned int value) { (*this)[key] = value; }
    void set(const std::string &key, const double value) { (*this)[key] = value; }
    void set(const std::string &key, const bool value) { (*this)[key] = value; }
    void set(const std::string &key, const Distance value) { (*this)[key] = value; }
    void set(const std::string &key, const Angle value) { (*this)[key] = value; }
    void set(const WK key, const std::string &value) { (*this)[to_string(key)] = value; }
    void set(const WK key, const int value) { (*this)[to_string(key)] = value; }
    void set(const WK key, const unsigned int value) { (*this)[to_string(key)] = value; }
    void set(const WK key, const double value) { (*this)[to_string(key)] = value; }
    void set(const WK key, const bool value) { (*this)[to_string(key)] = value; }
    void set(const WK key, const Distance value) { (*this)[to_string(key)] = value; }
    void set(const WK key, const Angle value) { (*this)[to_string(key)] = value; }

    void remove(const std::string &key) { this->erase(key); }
    void remove(const WK key) { this->erase(to_string(key)); }

    bool contains(const std::string &key) const { return this->find(key) != this->cend(); }
    bool contains(const WK key) const { return this->find(to_string(key)) != this->cend(); }

    template<typename V>
    V get(const std::string &key) const
    {
        return std::get<V>(this->at(key));
    }
    template<typename V>
    V get(const WK key) const
    {
        return std::get<V>(this->at(to_string(key)));
    }
};

using AnyMetadata = Metadata<AnyMetadataWK>;
}

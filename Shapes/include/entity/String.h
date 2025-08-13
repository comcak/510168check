#pragma once
#include <string>
#include <vector>

class String {
    std::string value;
public:
    String() = default;
    explicit String(const std::string& s);
    const std::string& get() const;
    operator std::string() const;
    static std::vector<std::string> split(const std::string& s, const std::string& delim);
};

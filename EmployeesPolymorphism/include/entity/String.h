#pragma once
#include <string>

class String {
    std::string value;
public:
    String() = default;
    explicit String(const std::string& str);
    const std::string& get() const;
    operator std::string() const;
};

#include "entity/String.h"
#include <sstream>

String::String(const std::string& s) : value(s) {}

const std::string& String::get() const {
    return value;
}

String::operator std::string() const {
    return value;
}

std::vector<std::string> String::split(const std::string& s, const std::string& delim) {
    std::vector<std::string> tokens;
    size_t pos = 0, lastPos = 0;
    while ((pos = s.find(delim, lastPos)) != std::string::npos) {
        tokens.push_back(s.substr(lastPos, pos - lastPos));
        lastPos = pos + delim.length();
    }
    tokens.push_back(s.substr(lastPos));
    return tokens;
}

#include "String.h"

String::String(const std::string& str) : value(str) {}

const std::string& String::get() const {
    return value;
}

String::operator std::string() const {
    return value;
}

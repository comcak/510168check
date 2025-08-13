#pragma once
#include <string>

class Employee {
public:
    virtual ~Employee() = default;
    virtual int salary() const = 0;
    virtual std::string toString() const = 0;
};

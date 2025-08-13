#pragma once
#include <memory>
#include <string>
#include "Employee.h"

class IParsable {
public:
    virtual ~IParsable() = default;
    virtual std::shared_ptr<Employee> parse(const std::string& data) = 0;
};

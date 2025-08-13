#pragma once
#include "IParsable.h"
#include "Employee.h"

class ProductEmployeeParser : public IParsable {
public:
    std::shared_ptr<Employee> parse(const std::string& data) override;
};

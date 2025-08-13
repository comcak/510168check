#pragma once
#include "Employee.h"

class Manager : public Employee {
    int employeeCount;
    int paymentPerEmployee;
    int baseSalary;
public:
    Manager(int employeeCount, int paymentPerEmployee, int baseSalary);
    int salary() const override;
    std::string toString() const override;
};

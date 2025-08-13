#pragma once
#include "Employee.h"

class DailyEmployee : public Employee {
    int dayCount;
    int paymentPerPay;
public:
    DailyEmployee(int dayCount, int paymentPerPay);
    int salary() const override;
    std::string toString() const override;
};

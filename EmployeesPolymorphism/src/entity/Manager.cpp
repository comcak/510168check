#include "Manager.h"

Manager::Manager(int employeeCount, int paymentPerEmployee, int baseSalary)
    : employeeCount(employeeCount), paymentPerEmployee(paymentPerEmployee), baseSalary(baseSalary) {}

int Manager::salary() const {
    return baseSalary + employeeCount * paymentPerEmployee;
}

std::string Manager::toString() const {
    return "Manager";
}

#include "DailyEmployee.h"

DailyEmployee::DailyEmployee(int dayCount, int paymentPerPay) 
    : dayCount(dayCount), paymentPerPay(paymentPerPay) {}

int DailyEmployee::salary() const {
    return dayCount * paymentPerPay;
}

std::string DailyEmployee::toString() const {
    return "Daily employee";
}

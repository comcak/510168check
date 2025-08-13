#pragma once
#include "Employee.h"

class ProductEmployee : public Employee {
    int productCount;
    int paymentPerProduct;
public:
    ProductEmployee(int productCount, int paymentPerProduct);
    int salary() const override;
    std::string toString() const override;
};

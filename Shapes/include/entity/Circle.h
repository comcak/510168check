#pragma once
#include "IShape.h"

class Circle : public IShape {
    double r;
public:
    explicit Circle(double r);
    double area() const override;
    double perimeter() const override;
    std::string toString() const override;
};

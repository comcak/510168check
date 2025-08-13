#pragma once
#include "IShape.h"

class Rectangle : public IShape {
    double w, h;
public:
    Rectangle(double w, double h);
    double area() const override;
    double perimeter() const override;
    std::string toString() const override;
};

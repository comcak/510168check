#pragma once
#include "IShape.h"

class Square : public IShape {
    double a;
public:
    explicit Square(double a);
    double area() const override;
    double perimeter() const override;
    std::string toString() const override;
};

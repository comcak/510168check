#include "entity/Square.h"
#include <sstream>

Square::Square(double a) : a(a) {}

double Square::area() const {
    return a * a;
}

double Square::perimeter() const {
    return 4 * a;
}

std::string Square::toString() const {
    std::ostringstream oss;
    oss << "Square a=" << a;
    return oss.str();
}

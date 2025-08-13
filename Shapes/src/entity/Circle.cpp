#include "entity/Circle.h"
#include <sstream>
#include <cmath>

constexpr double PI = 3.14159265358979323846;

Circle::Circle(double r) : r(r) {}

double Circle::area() const {
    return PI * r * r;
}

double Circle::perimeter() const {
    return 2 * PI * r;
}

std::string Circle::toString() const {
    std::ostringstream oss;
    oss << "Circle r=" << r;
    return oss.str();
}

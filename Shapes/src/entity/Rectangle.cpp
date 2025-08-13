#include "entity/Rectangle.h"
#include <sstream>

Rectangle::Rectangle(double w, double h) : w(w), h(h) {}

double Rectangle::area() const {
    return w * h;
}

double Rectangle::perimeter() const {
    return 2 * (w + h);
}

std::string Rectangle::toString() const {
    std::ostringstream oss;
    oss << "Rectangle w=" << w << ", h=" << h;
    return oss.str();
}

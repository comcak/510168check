#include "Integer.h"

Integer::Integer(int v) : value(v) {}

int Integer::get() const {
    return value;
}

Integer::operator int() const {
    return value;
}

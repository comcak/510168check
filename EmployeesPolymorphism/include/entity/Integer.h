#pragma once

class Integer {
    int value;
public:
    Integer() = default;
    explicit Integer(int v);
    int get() const;
    operator int() const;
};

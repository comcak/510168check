#pragma once
#include <memory>
#include <string>
#include "IShape.h"

class IParsable {
public:
    virtual ~IParsable() = default;
    virtual std::shared_ptr<IShape> parse(const std::string& data) = 0;
};

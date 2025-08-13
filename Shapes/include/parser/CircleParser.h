#pragma once
#include "IParsable.h"
#include "IShape.h"

class CircleParser : public IParsable {
public:
    std::shared_ptr<IShape> parse(const std::string& data) override;
};

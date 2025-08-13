#pragma once
#include "IParsable.h"
#include "IShape.h"

class RectangleParser : public IParsable {
public:
    std::shared_ptr<IShape> parse(const std::string& data) override;
};

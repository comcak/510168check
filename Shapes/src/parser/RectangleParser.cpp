#include "parser/RectangleParser.h"
#include "entity/Rectangle.h"
#include <memory>
#include <string>

static void parseWH(const std::string& data, double& w, double& h) {
    auto posW = data.find("w=");
    auto posComma = data.find(',', posW);
    w = std::stod(data.substr(posW + 2, posComma - (posW + 2)));
    auto posH = data.find("h=");
    h = std::stod(data.substr(posH + 2));
}

std::shared_ptr<IShape> RectangleParser::parse(const std::string& data) {
    double w = 0, h = 0;
    parseWH(data, w, h);
    return std::make_shared<Rectangle>(w, h);
}

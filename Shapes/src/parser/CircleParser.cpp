#include "parser/CircleParser.h"
#include "entity/Circle.h"
#include <memory>
#include <string>

static double parseR(const std::string& data) {
    auto pos = data.find("r=");
    return std::stod(data.substr(pos + 2));
}

std::shared_ptr<IShape> CircleParser::parse(const std::string& data) {
    double r = parseR(data);
    return std::make_shared<Circle>(r);
}

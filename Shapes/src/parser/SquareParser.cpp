#include "parser/SquareParser.h"
#include "entity/Square.h"
#include <memory>
#include <string>

static double parseA(const std::string& data) {
    auto pos = data.find("a=");
    return std::stod(data.substr(pos + 2));
}

std::shared_ptr<IShape> SquareParser::parse(const std::string& data) {
    double a = parseA(data);
    return std::make_shared<Square>(a);
}

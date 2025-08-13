#include <iostream>
#include <vector>
#include <string>
#include <memory>

#include "IShape.h"
#include "parser/IParsable.h"
#include "parser/SquareParser.h"
#include "parser/CircleParser.h"
#include "parser/RectangleParser.h"
#include "factory/Factory.h"
#include "entity/String.h"

using namespace std;

int main() {
    vector<string> lines = {
        "Square: a=12",
        "Circle: r=12",
        "Square: a=7",
        "Rectangle: w=3, h=4",
        "Rectangle: w=6, h=8",
        "Circle: r=5",
        "Square: a=8"
    };

    auto& factory = Factory<IParsable>::instance();

    factory.registerWith("Square", []() { return make_shared<SquareParser>(); });
    factory.registerWith("Circle", []() { return make_shared<CircleParser>(); });
    factory.registerWith("Rectangle", []() { return make_shared<RectangleParser>(); });

    vector<shared_ptr<IShape>> shapes;

    for (auto& line : lines) {
        vector<string> tokens = String::split(line, ": ");
        if (tokens.size() != 2) continue;

        shared_ptr<IParsable> parser = factory.create(tokens[0]);
        if (!parser) {
            cerr << "Parser for " << tokens[0] << " not found.\n";
            continue;
        }

        shared_ptr<IShape> parsed = parser->parse(tokens[1]);
        shared_ptr<IShape> shape = dynamic_pointer_cast<IShape>(parsed);
        if (!shape) {
            cerr << "Failed to parse shape.\n";
            continue;
        }
        shapes.push_back(shape);
    }

    for (auto& shape : shapes) {
        cout << shape->toString() << ": area=" 
             << shape->area() << ", perimeter=" 
             << shape->perimeter() << endl;
    }
}

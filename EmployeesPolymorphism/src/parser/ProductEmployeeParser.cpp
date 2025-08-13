#include "ProductEmployeeParser.h"
#include "ProductEmployee.h"
#include <memory>
#include <string>
#include <stdexcept>

static void parseProductData(const std::string& data, int& productCount, int& paymentPerProduct) {
    auto pos1 = data.find("productCount=");
    if (pos1 == std::string::npos) throw std::runtime_error("productCount not found");
    auto pos2 = data.find(',', pos1);
    if (pos2 == std::string::npos) pos2 = data.length();

    try {
        productCount = std::stoi(data.substr(pos1 + 13, pos2 - (pos1 + 13)));
    } catch (...) {
        throw std::runtime_error("Invalid productCount value");
    }

    auto pos3 = data.find("paymentPerProduct=");
    if (pos3 == std::string::npos) throw std::runtime_error("paymentPerProduct not found");

    try {
        paymentPerProduct = std::stoi(data.substr(pos3 + 18));
    } catch (...) {
        throw std::runtime_error("Invalid paymentPerProduct value");
    }
}


std::shared_ptr<Employee> ProductEmployeeParser::parse(const std::string& data) {
    int productCount = 0;
    int paymentPerProduct = 0;
    parseProductData(data, productCount, paymentPerProduct);
    return std::make_shared<ProductEmployee>(productCount, paymentPerProduct);
}

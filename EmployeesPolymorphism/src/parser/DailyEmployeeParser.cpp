#include "DailyEmployeeParser.h"
#include "DailyEmployee.h"
#include <memory>
#include <string>
#include <stdexcept>
#include <iostream>

static void parseDailyData(const std::string& data, int& dayCount, int& paymentPerPay) {
    auto pos1 = data.find("dayCount=");
    if (pos1 == std::string::npos) throw std::runtime_error("dayCount not found");
    auto pos2 = data.find(',', pos1);
    if (pos2 == std::string::npos) pos2 = data.length(); // nếu ko có dấu phẩy, lấy đến hết chuỗi
    
    try {
        dayCount = std::stoi(data.substr(pos1 + 9, pos2 - pos1 - 9));
    } catch (const std::exception& e) {
        throw std::runtime_error("Invalid dayCount value");
    }

    auto pos3 = data.find("paymentPerPay=");
    if (pos3 == std::string::npos) throw std::runtime_error("paymentPerPay not found");

    //std::string payStr = data.substr(pos3 + 13);
    //kiểm tra
    //std::cout << "paymentPerPay string to convert: '" << payStr << "'" << std::endl;

    try {
        paymentPerPay = std::stoi(data.substr(pos3 + 14));
    } catch (const std::exception& e) {
        throw std::runtime_error("Invalid paymentPerPay value");
    }
}


std::shared_ptr<Employee> DailyEmployeeParser::parse(const std::string& data) {
    int dayCount = 0;
    int paymentPerPay = 0;
    parseDailyData(data, dayCount, paymentPerPay);
    return std::make_shared<DailyEmployee>(dayCount, paymentPerPay);
}

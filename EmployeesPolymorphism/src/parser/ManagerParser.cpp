#include "ManagerParser.h"
#include "Manager.h"
#include <memory>
#include <string>
#include <stdexcept>

static void parseManagerData(const std::string& data, int& employeeCount, int& paymentPerEmployee, int& baseSalary) {
    auto pos1 = data.find("employeeCount=");
    if (pos1 == std::string::npos) throw std::runtime_error("employeeCount not found");
    auto pos2 = data.find(',', pos1);
    if (pos2 == std::string::npos) pos2 = data.length();

    try {
        employeeCount = std::stoi(data.substr(pos1 + 14, pos2 - pos1 - 14));
    } catch (...) {
        throw std::runtime_error("Invalid employeeCount value");
    }

    auto pos3 = data.find("paymentPerEmployee=");
    if (pos3 == std::string::npos) throw std::runtime_error("paymentPerEmployee not found");
    auto pos4 = data.find(',', pos3);
    if (pos4 == std::string::npos) pos4 = data.length();

    try {
        paymentPerEmployee = std::stoi(data.substr(pos3 + 19, pos4 - pos3 - 19));
    } catch (...) {
        throw std::runtime_error("Invalid paymentPerEmployee value");
    }

    auto pos5 = data.find("baseSalary=");
    if (pos5 == std::string::npos) throw std::runtime_error("baseSalary not found");

    try {
        baseSalary = std::stoi(data.substr(pos5 + 11));
    } catch (...) {
        throw std::runtime_error("Invalid baseSalary value");
    }
}

std::shared_ptr<Employee> ManagerParser::parse(const std::string& data) {
    int employeeCount = 0;
    int paymentPerEmployee = 0;
    int baseSalary = 0;
    parseManagerData(data, employeeCount, paymentPerEmployee, baseSalary);
    return std::make_shared<Manager>(employeeCount, paymentPerEmployee, baseSalary);
}

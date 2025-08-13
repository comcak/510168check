#include <iostream>
#include <vector>
#include <string>
#include <memory>

#include "Employee.h"
#include "IParsable.h"
#include "DailyEmployeeParser.h"
#include "ProductEmployeeParser.h"
#include "ManagerParser.h"
#include "Factory.h"
#include "IntegerToCurrencyConverter.h"
#include "Integer.h"

using namespace std;

int main()
{
    auto& factory = Factory<IParsable>::instance();

    factory.registerWith("DailyEmployee", []() { return make_shared<DailyEmployeeParser>(); });
    factory.registerWith("ProductEmployee", []() { return make_shared<ProductEmployeeParser>(); });
    factory.registerWith("Manager", []() { return make_shared<ManagerParser>(); });

    vector<string> lines = {
        "ProductEmployee productCount=790, paymentPerProduct=20000",
        "DailyEmployee dayCount=20, paymentPerPay=1000000",
        "ProductEmployee productCount=810, paymentPerProduct=19000",
        "ProductEmployee productCount=900, paymentPerProduct=18000",
        "Manager employeeCount=49, paymentPerEmployee=500000, baseSalary=6000000",
        "DailyEmployee dayCount=22, paymentPerPay=1100000",
        "Manager employeeCount=37, paymentPerEmployee=500000, baseSalary=7000000",
        "DailyEmployee dayCount=18, paymentPerPay=1500000",
        "Manager employeeCount=30, paymentPerEmployee=500000, baseSalary=5000000"
    };

    vector<shared_ptr<Employee>> employees;

    for (const auto& line : lines) {
        int splitPosition = (int)line.find_first_of(" ");
        string type = line.substr(0, splitPosition);
        string data = line.substr(splitPosition + 1, line.length() - splitPosition - 1);

        shared_ptr<IParsable> parser = factory.create(type);
        if (!parser) {
            cerr << "Parser for " << type << " not found." << endl;
            continue;
        }

        /*
        shared_ptr<Employee> parsed = parser->parse(data);
        shared_ptr<Employee> employee = dynamic_pointer_cast<Employee>(parsed);
        if (!employee) {
            cerr << "Parsing failed or invalid employee type." << endl;
            continue;
        }
        employees.push_back(employee);
        */
    
        shared_ptr<Employee> parsed = parser->parse(data);
        //shared_ptr<Employee> employee = dynamic_pointer_cast<Employee>(parsed);
        if (!parsed) {
            cerr << "Parsing failed or invalid employee type." << endl;
            continue;
        }
        employees.push_back(parsed);
    }

    IntegerToCurrencyConverter converter;

    for (auto& employee : employees) {
        Integer value(employee->salary());
        cout << employee->toString() << ", salary: " << converter.convert(&value) << endl;
    }

    return 0;
}

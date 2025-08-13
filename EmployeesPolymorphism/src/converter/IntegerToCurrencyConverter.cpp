#include "IntegerToCurrencyConverter.h"
#include <sstream>
#include <algorithm>

std::string IntegerToCurrencyConverter::convert(const Integer* value) const {
    int num = value->get();
    std::string s = std::to_string(num);
    std::string result;
    int count = 0;

    for (int i = (int)s.size() - 1; i >= 0; --i) {
        result.push_back(s[i]);
        ++count;
        if (count == 3 && i != 0) {
            result.push_back('.');
            count = 0;
        }
    }
    std::reverse(result.begin(), result.end());
    result += " d";
    return result;
}

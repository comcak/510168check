#include "ProductEmployee.h"

ProductEmployee::ProductEmployee(int productCount, int paymentPerProduct)
    : productCount(productCount), paymentPerProduct(paymentPerProduct) {}

int ProductEmployee::salary() const {
    return productCount * paymentPerProduct;
}

std::string ProductEmployee::toString() const {
    return "Product employee";
}

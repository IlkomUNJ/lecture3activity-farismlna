#include <iostream>
#include "bank_customer.h++"
#include "bank.hpp"
#include "buyer.hpp"

int main() {
    std::cout << "Hello, World!" << std::endl;
    BankCustomer customer1(1, "Alice", 1000.0);
    Buyer buyer1(1, customer1.getName(), customer1);
    return 0;
}
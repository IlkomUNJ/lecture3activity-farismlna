#include "bank_customer.h"
#include <iostream>
#include <vector>

class Bank {
private:
    string bankName;
    vector<BankCustomer> Account{};
    int customerCount;

public:
    Bank(const string& name) {
        this->bankName = name;
        this->customerCount = 0;
    }
};

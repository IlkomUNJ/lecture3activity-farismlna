#ifndef BUYER_HPP
#define BUYER_HPP

#include <string>
#include "bank_customer.h"

using namespace std;

class Buyer {
private:
    int id;
    string name;
    BankCustomer &account;

public:
    Buyer(int id, const string& name, BankCustomer &account) : id(id), name(name), account(account) {}

    int getId() const { return id; }
    string getName() const { return name; }

    void setId(int newId) { id = newId; }
    void setName(const std::string& newName) { name = newName; }
};

#endif // BUYER_HPP
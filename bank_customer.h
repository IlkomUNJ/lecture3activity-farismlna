#ifndef BANK_CUSTOMER_H
#define BANK_CUSTOMER_H

#include <string>

using namespace std;

class BankCustomer {
private:
    int id;
    std::string name;
    double balance;

public:
    BankCustomer(int id, const string& name, double balance) : id(id), name(name), balance(balance){
        this->id = id;
        this->name = name;
        this->balance = balance;
    }

    int getId() const;
    string getName() const;
    double getBalance() const;

    void setName(const std::string& newName) { name = newName; }
    void setBalance(double newBalance) { balance = newBalance; }
    void printInfo();
    void addBalance(double amount);
    bool withdraw(double amount);
};

#endif // BANK_CUSTOMER_H
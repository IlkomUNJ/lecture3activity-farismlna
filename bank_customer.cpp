#include "bank_customer.h"
#include <iostream>

// Get customer name
string BankCustomer::getName() const {
    return this->name;
}

// Get account number
int BankCustomer::getId() const {
    return this->id;
}

// Get balance
double BankCustomer::getBalance() const {
    return this->balance;
}

// Deposit amount
void BankCustomer::setBalance(double amount) {
    this->balance = amount;
}

void BankCustomer::addBalance(double amount) {
    this->balance += amount;
}

bool BankCustomer::withdraw(double amount) {
    if (amount > this->balance) {
        std::cout << "Err: Insufficient balance!" << std::endl;
        return false;
    }
        
    this->balance -= amount;
    return true;
    
}

void BankCustomer::printInfo() {
    std::cout << "Customer ID: " << this->name << std::endl;
    std::cout << "Customer Name: " << this->id << std::endl;
    std::cout << "Account Balance: $" << this->balance << std::endl;  
}

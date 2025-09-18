#include "seller.h"
#include <iostream>

//Get Seller Name
string Seller::getName() const {
    return this->name;
}

int Seller::getId() const {
    return this->id;
}

//Get Bank Account
BankCustomer& Seller::getBankAccount() const {
    return *(this->bankAccountId);
}

//Get Item
vector<Item>& Seller::getStock() const {
    return this->stock;
}

void Seller::setName(const std::string& newName) {
    this->name = newName;
}

void Seller::setBankAccount(BankCustomer& newBankAccount) {
    this->bankAccountId = &newBankAccount;
}

void Seller::setStock(vector<Item>& newStock) {
    this->stock = newStock;
}



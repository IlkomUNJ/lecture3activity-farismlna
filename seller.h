#pragma once
#include <string>
#include <vector>

using namespace std;

// Forward declarations
class BankCustomer;
class Item;

class Seller {
private:
    int id;
    string name;
    BankCustomer* bankAccountId;
    vector<Item>& stock;

public:
    Seller(int id, const std::string& name, BankCustomer& bankAccountId, std::vector<Item>& stock)
        : id(id), name(name), bankAccountId(&bankAccountId), stock(stock)
    {
        this->id = id;
        this->name = name;
        this->bankAccountId = &bankAccountId;
        this->stock = stock;
    }

    // Getters
    int getId() const;
    string getName() const;
    BankCustomer& getBankAccount() const { return *bankAccountId; }
    vector<Item>& getStock() const { return stock; }

    // Setters
    void setName(const std::string& newName) { name = newName; }
    void setBankAccount(BankCustomer& newBankAccount) { bankAccountId = &newBankAccount; }
    void setStock(vector<Item>& newStock) { stock = newStock; }
};
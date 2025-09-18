#include "item.h"
#include<iostream>

// Getters
string Item::getName() const {
    return this->name;
}

int Item::getQuantity() const {
    return this->quantity;
}

double Item::getPrice() const {
    return this->price;
}

// Change Name
void Item::changeName(int id, string newName) 
{
    if (this->id == id) {
        this->name = newName;
    } else {
        std::cout << "Err: Item ID not found!" << std::endl;
    }
}

// Change Quantity
void Item::changeQuantity(int id, int newQuantity) 
{
    if (this->id == id) {
        this->quantity = newQuantity;
    } else {
        std::cout << "Err: Item ID not found!" << std::endl;
    }
}

// Change Price
void Item::changePrice(int id, double newPrice)
{
    if (this->id == id) {
        this->price = newPrice;
    } else {
        std::cout << "Err: Item ID not found!" << std::endl;
    }
}
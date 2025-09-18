#ifndef ITEM_HPP
#define ITEM_HPP

#include <string>

using namespace std;

class Item {
private:
    int id;
    std::string name;
    int quantity;
    double price;

public:
    Item(int id, const std::string& name, int quantity, double price)
        : id(id), name(name), quantity(quantity), price(price) {}

    // Getters
    int getId() const { return id; }
    string getName() const { return name; }
    int getQuantity() const { return quantity; }
    double getPrice() const { return price; }

    void changeName(int id, string newName);
    void changeQuantity(int id, int newQuantity);
    void changePrice(int id, double newPrice);
};

#endif // ITEM_HPP
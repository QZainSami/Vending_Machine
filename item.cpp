#include "Item.h"
#include <iostream>
#include <iomanip>

/**
 * Parameterized constructor to initialize an item with all properties
 */
Item::Item(std::string code, std::string name, double price, int stock)
    : code(code), name(name), price(price), stock(stock) {
}

/**
 * Default constructor
 */
Item::Item() : code(""), name(""), price(0.0), stock(0) {}

/**
 * Getter methods to access private member variables
 */
std::string Item::getCode() const {
    return code;
}

std::string Item::getName() const {
    return name;
}

double Item::getPrice() const {
    return price;
}

int Item::getStock() const {
    return stock;
}

/**
 * Setter methods to modify item properties
 */
void Item::setStock(int newStock) {
    if (newStock >= 0) {
        stock = newStock;
    }
}

void Item::setPrice(double newPrice) {
    if (newPrice >= 0) {
        price = newPrice;
    }
}

/**
 * Check if item is available in stock
 * @return true if stock > 0, false otherwise
 */
bool Item::isAvailable() const {
    return stock > 0;
}

/**
 * Reduce stock by specified quantity
 * @param quantity - number of items to reduce (default: 1)
 * @return true if successful, false if insufficient stock
 */
bool Item::reduceStock(int quantity) {
    if (stock >= quantity && quantity > 0) {
        stock -= quantity;
        return true;
    }
    return false;
}

/**
 * Add stock to the item
 * @param quantity - number of items to add
 */
void Item::addStock(int quantity) {
    if (quantity > 0) {
        stock += quantity;
    }
}

/**
 * Display item information in a formatted manner
 */
void Item::displayItem() const {
    std::cout << std::left << std::setw(6) << code
        << std::setw(25) << name
        << "$" << std::fixed << std::setprecision(2) << std::setw(7) << price
        << "Stock: " << stock;

    if (!isAvailable()) {
        std::cout << " [OUT OF STOCK]";
    }
    std::cout << std::endl;
}

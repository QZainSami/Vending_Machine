#pragma once
#ifndef ITEM_H
#define ITEM_H

#include <string>

/**
 * Item class represents a product in the vending machine
 * Contains information about product code, name, price, and stock quantity
 */
class Item {
private:
    std::string code;      // Product code (e.g., "A1", "B2")
    std::string name;      // Product name
    double price;          // Price of the item
    int stock;             // Available quantity in stock

public:
    // Constructor
    Item(std::string code, std::string name, double price, int stock);

    // Default constructor
    Item();

    // Getters
    std::string getCode() const;
    std::string getName() const;
    double getPrice() const;
    int getStock() const;

    // Setters
    void setStock(int newStock);
    void setPrice(double newPrice);

    // Item operations
    bool isAvailable() const;           // Check if item is in stock
    bool reduceStock(int quantity = 1); // Reduce stock by quantity
    void addStock(int quantity);        // Add stock

    // Display item information
    void displayItem() const;
};

#endif

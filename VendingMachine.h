#pragma once
#ifndef VENDINGMACHINE_H
#define VENDINGMACHINE_H

#include "Item.h"
#include <vector>
#include <map>

/**
 * VendingMachine class manages the entire vending machine operation
 * Handles inventory, transactions, and user interactions
 */
class VendingMachine {
private:
    std::vector<Item> inventory;              // List of all items in the machine
    double cashCollected;                     // Total cash collected
    std::map<std::string, int> salesHistory;  // Track sales per item code

    // Private helper functions
    int findItemByCode(const std::string& code) const;
    bool validatePayment(double payment, double price) const;
    void processPayment(double payment, double price);

public:
    // Constructor
    VendingMachine();

    // Inventory management functions
    void addItem(const Item& item);
    void removeItem(const std::string& code);
    void restockItem(const std::string& code, int quantity);
    void updateItemPrice(const std::string& code, double newPrice);

    // Display functions
    void displayAllItems() const;
    void displayAvailableItems() const;
    void displayMenu() const;
    void displaySalesReport() const;

    // Transaction functions
    bool purchaseItem(const std::string& code, double payment);

    // Machine status
    double getCashCollected() const;
    int getTotalItemsInStock() const;
    void resetMachine();

    // Initialize with default items
    void loadDefaultItems();
};

#endif

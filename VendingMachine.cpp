#include "VendingMachine.h"
#include <iostream>
#include <iomanip>
#include <algorithm>

/**
 * Constructor initializes the vending machine with zero cash
 */
VendingMachine::VendingMachine() : cashCollected(0.0) {}

/**
 * Helper function to find an item by its code
 * @param code - product code to search for
 * @return index of item in inventory, or -1 if not found
 */
int VendingMachine::findItemByCode(const std::string& code) const {
    for (size_t i = 0; i < inventory.size(); i++) {
        if (inventory[i].getCode() == code) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

/**
 * Validate if payment is sufficient for the item price
 * @param payment - amount paid by customer
 * @param price - price of the item
 * @return true if payment is sufficient
 */
bool VendingMachine::validatePayment(double payment, double price) const {
    return payment >= price;
}

/**
 * Process payment and give change if needed
 * @param payment - amount paid by customer
 * @param price - price of the item
 */
void VendingMachine::processPayment(double payment, double price) {
    cashCollected += price;
    double change = payment - price;

    if (change > 0.001) {  // Using small epsilon for floating point comparison
        std::cout << "Change returned: $" << std::fixed
            << std::setprecision(2) << change << std::endl;
    }
}

/**
 * Add a new item to the inventory
 * @param item - Item object to add
 */
void VendingMachine::addItem(const Item& item) {
    // Check if item with same code already exists
    int index = findItemByCode(item.getCode());

    if (index != -1) {
        std::cout << "Item with code " << item.getCode()
            << " already exists. Use restock to add more." << std::endl;
    }
    else {
        inventory.push_back(item);
        std::cout << "Item " << item.getName() << " added successfully!" << std::endl;
    }
}

/**
 * Remove an item from inventory
 * @param code - product code of item to remove
 */
void VendingMachine::removeItem(const std::string& code) {
    int index = findItemByCode(code);

    if (index != -1) {
        std::string itemName = inventory[index].getName();
        inventory.erase(inventory.begin() + index);
        std::cout << "Item " << itemName << " removed successfully!" << std::endl;
    }
    else {
        std::cout << "Item with code " << code << " not found." << std::endl;
    }
}

/**
 * Restock an existing item
 * @param code - product code of item to restock
 * @param quantity - amount to add to stock
 */
void VendingMachine::restockItem(const std::string& code, int quantity) {
    int index = findItemByCode(code);

    if (index != -1) {
        inventory[index].addStock(quantity);
        std::cout << "Restocked " << inventory[index].getName()
            << ". New stock: " << inventory[index].getStock() << std::endl;
    }
    else {
        std::cout << "Item with code " << code << " not found." << std::endl;
    }
}

/**
 * Update the price of an item
 * @param code - product code of item to update
 * @param newPrice - new price for the item
 */
void VendingMachine::updateItemPrice(const std::string& code, double newPrice) {
    int index = findItemByCode(code);

    if (index != -1) {
        inventory[index].setPrice(newPrice);
        std::cout << "Price updated for " << inventory[index].getName()
            << ". New price: $" << std::fixed << std::setprecision(2)
            << newPrice << std::endl;
    }
    else {
        std::cout << "Item with code " << code << " not found." << std::endl;
    }
}

/**
 * Display all items in the vending machine
 */
void VendingMachine::displayAllItems() const {
    if (inventory.empty()) {
        std::cout << "The vending machine is empty." << std::endl;
        return;
    }

    std::cout << "\n========================================" << std::endl;
    std::cout << "        VENDING MACHINE INVENTORY       " << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << std::left << std::setw(6) << "Code"
        << std::setw(25) << "Item"
        << std::setw(10) << "Price"
        << "Stock" << std::endl;
    std::cout << "----------------------------------------" << std::endl;

    for (const auto& item : inventory) {
        item.displayItem();
    }
    std::cout << "========================================\n" << std::endl;
}

/**
 * Display only available (in-stock) items
 */
void VendingMachine::displayAvailableItems() const {
    std::cout << "\n========================================" << std::endl;
    std::cout << "         AVAILABLE ITEMS                " << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << std::left << std::setw(6) << "Code"
        << std::setw(25) << "Item"
        << std::setw(10) << "Price"
        << "Stock" << std::endl;
    std::cout << "----------------------------------------" << std::endl;

    bool hasAvailableItems = false;
    for (const auto& item : inventory) {
        if (item.isAvailable()) {
            item.displayItem();
            hasAvailableItems = true;
        }
    }

    if (!hasAvailableItems) {
        std::cout << "No items available at the moment." << std::endl;
    }
    std::cout << "========================================\n" << std::endl;
}

/**
 * Display the main menu options
 */
void VendingMachine::displayMenu() const {
    std::cout << "\n======================================" << std::endl;
    std::cout << "      MINI VENDING MACHINE MENU       " << std::endl;
    std::cout << "======================================" << std::endl;
    std::cout << "1. View All Items" << std::endl;
    std::cout << "2. View Available Items" << std::endl;
    std::cout << "3. Purchase Item" << std::endl;
    std::cout << "4. Restock Item (Admin)" << std::endl;
    std::cout << "5. Update Price (Admin)" << std::endl;
    std::cout << "6. View Sales Report (Admin)" << std::endl;
    std::cout << "7. Exit" << std::endl;
    std::cout << "======================================" << std::endl;
    std::cout << "Enter your choice: ";
}

/**
 * Display sales report showing total cash and items sold
 */
void VendingMachine::displaySalesReport() const {
    std::cout << "\n========================================" << std::endl;
    std::cout << "           SALES REPORT                 " << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "Total Cash Collected: $" << std::fixed
        << std::setprecision(2) << cashCollected << std::endl;
    std::cout << "\nItems Sold:" << std::endl;
    std::cout << "----------------------------------------" << std::endl;

    if (salesHistory.empty()) {
        std::cout << "No sales yet." << std::endl;
    }
    else {
        for (const auto& sale : salesHistory) {
            int index = findItemByCode(sale.first);
            if (index != -1) {
                std::cout << std::left << std::setw(6) << sale.first
                    << std::setw(25) << inventory[index].getName()
                    << "Sold: " << sale.second << std::endl;
            }
        }
    }
    std::cout << "========================================\n" << std::endl;
}

/**
 * Process a purchase transaction
 * @param code - product code of item to purchase
 * @param payment - amount paid by customer
 * @return true if purchase successful, false otherwise
 */
bool VendingMachine::purchaseItem(const std::string& code, double payment) {
    int index = findItemByCode(code);

    // Check if item exists
    if (index == -1) {
        std::cout << "Error: Item with code " << code << " not found." << std::endl;
        return false;
    }

    Item& item = inventory[index];

    // Check if item is available
    if (!item.isAvailable()) {
        std::cout << "Error: " << item.getName() << " is out of stock." << std::endl;
        return false;
    }

    // Validate payment
    if (!validatePayment(payment, item.getPrice())) {
        std::cout << "Error: Insufficient payment. Item costs $"
            << std::fixed << std::setprecision(2) << item.getPrice() << std::endl;
        return false;
    }

    // Process successful purchase
    if (item.reduceStock(1)) {
        processPayment(payment, item.getPrice());

        // Update sales history
        salesHistory[code]++;

        std::cout << "\n*** PURCHASE SUCCESSFUL ***" << std::endl;
        std::cout << "Item: " << item.getName() << std::endl;
        std::cout << "Price: $" << std::fixed << std::setprecision(2)
            << item.getPrice() << std::endl;
        std::cout << "Thank you for your purchase!\n" << std::endl;
        return true;
    }

    return false;
}

/**
 * Get total cash collected by the machine
 * @return total cash amount
 */
double VendingMachine::getCashCollected() const {
    return cashCollected;
}

/**
 * Get total number of items in stock across all products
 * @return total stock count
 */
int VendingMachine::getTotalItemsInStock() const {
    int total = 0;
    for (const auto& item : inventory) {
        total += item.getStock();
    }
    return total;
}

/**
 * Reset the vending machine (clear inventory and sales)
 */
void VendingMachine::resetMachine() {
    inventory.clear();
    salesHistory.clear();
    cashCollected = 0.0;
    std::cout << "Vending machine has been reset." << std::endl;
}

/**
 * Load default items into the vending machine
 * This initializes the machine with sample products
 */
void VendingMachine::loadDefaultItems() {
    // Drinks
    addItem(Item("A1", "Coca Cola", 1.50, 10));
    addItem(Item("A2", "Pepsi", 1.50, 8));
    addItem(Item("A3", "Sprite", 1.50, 12));
    addItem(Item("A4", "Orange Juice", 2.00, 6));
    addItem(Item("A5", "Water", 1.00, 15));

    // Snacks
    addItem(Item("B1", "Chips", 1.75, 10));
    addItem(Item("B2", "Chocolate Bar", 2.00, 8));
    addItem(Item("B3", "Cookies", 1.50, 12));
    addItem(Item("B4", "Candy", 1.25, 15));
    addItem(Item("B5", "Pretzels", 1.75, 7));

    // Healthy Options
    addItem(Item("C1", "Granola Bar", 2.50, 5));
    addItem(Item("C2", "Trail Mix", 3.00, 4));
    addItem(Item("C3", "Protein Bar", 3.50, 6));

    std::cout << "Default items loaded successfully!" << std::endl;
}

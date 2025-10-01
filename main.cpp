#include "VendingMachine.h"
#include <iostream>
#include <limits>
#include <string>

/**
 * Helper function to clear input buffer
 * Used to handle invalid input and prevent infinite loops
 */
void clearInputBuffer() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

/**
 * Helper function to get a valid integer input from user
 * @param prompt - message to display to user
 * @return valid integer input
 */
int getIntInput(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            clearInputBuffer();
            return value;
        }
        else {
            std::cout << "Invalid input. Please enter a number." << std::endl;
            clearInputBuffer();
        }
    }
}

/**
 * Helper function to get a valid double input from user
 * @param prompt - message to display to user
 * @return valid double input
 */
double getDoubleInput(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value && value >= 0) {
            clearInputBuffer();
            return value;
        }
        else {
            std::cout << "Invalid input. Please enter a valid amount." << std::endl;
            clearInputBuffer();
        }
    }
}

/**
 * Helper function to get string input from user
 * @param prompt - message to display to user
 * @return string input
 */
std::string getStringInput(const std::string& prompt) {
    std::string value;
    std::cout << prompt;
    std::cin >> value;
    clearInputBuffer();
    return value;
}

/**
 * Handle the purchase transaction process
 * @param vm - reference to VendingMachine object
 */
void handlePurchase(VendingMachine& vm) {
    vm.displayAvailableItems();

    std::string code = getStringInput("Enter item code: ");
    double payment = getDoubleInput("Enter payment amount: $");

    vm.purchaseItem(code, payment);
}

/**
 * Handle the restock operation (admin function)
 * @param vm - reference to VendingMachine object
 */
void handleRestock(VendingMachine& vm) {
    vm.displayAllItems();

    std::string code = getStringInput("Enter item code to restock: ");
    int quantity = getIntInput("Enter quantity to add: ");

    if (quantity > 0) {
        vm.restockItem(code, quantity);
    }
    else {
        std::cout << "Invalid quantity. Must be greater than 0." << std::endl;
    }
}

/**
 * Handle the price update operation (admin function)
 * @param vm - reference to VendingMachine object
 */
void handlePriceUpdate(VendingMachine& vm) {
    vm.displayAllItems();

    std::string code = getStringInput("Enter item code to update price: ");
    double newPrice = getDoubleInput("Enter new price: $");

    if (newPrice >= 0) {
        vm.updateItemPrice(code, newPrice);
    }
    else {
        std::cout << "Invalid price. Must be 0 or greater." << std::endl;
    }
}

/**
 * Main function - entry point of the program
 * Manages the main loop and user interaction
 */
int main() {
    // Create vending machine instance
    VendingMachine vm;

    // Load default items
    std::cout << "\n========================================" << std::endl;
    std::cout << "   Welcome to Mini Vending Machine!    " << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "\nInitializing vending machine..." << std::endl;
    vm.loadDefaultItems();

    // Main program loop
    bool running = true;
    while (running) {
        vm.displayMenu();

        int choice = getIntInput("");

        switch (choice) {
        case 1:
            // View all items
            vm.displayAllItems();
            break;

        case 2:
            // View available items
            vm.displayAvailableItems();
            break;

        case 3:
            // Purchase item
            handlePurchase(vm);
            break;

        case 4:
            // Restock item (admin)
            handleRestock(vm);
            break;

        case 5:
            // Update price (admin)
            handlePriceUpdate(vm);
            break;

        case 6:
            // View sales report (admin)
            vm.displaySalesReport();
            break;

        case 7:
            // Exit
            std::cout << "\n========================================" << std::endl;
            std::cout << "   Thank you for using our machine!    " << std::endl;
            std::cout << "         Have a great day!             " << std::endl;
            std::cout << "========================================\n" << std::endl;
            running = false;
            break;

        default:
            std::cout << "Invalid choice. Please select 1-7." << std::endl;
            break;
        }

        // Pause before showing menu again (except on exit)
        if (running) {
            std::cout << "\nPress Enter to continue...";
            std::cin.get();
        }
    }

    return 0;
}

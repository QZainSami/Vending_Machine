# Mini Vending Machine - Project Proposal

## 1. Project Overview

### 1.1 Project Title
**Mini Vending Machine Simulation System**

### 1.2 Project Description
This project is a console-based vending machine simulation system developed in C++ that demonstrates the application of Object-Oriented Programming (OOP) principles and data structures. The system simulates real-world vending machine operations including inventory management, transaction processing, payment handling, and sales tracking.

### 1.3 Purpose
The purpose of this project is to:
- Apply OOP concepts learned in Data Structures and Algorithms course
- Demonstrate modular programming and software design principles
- Simulate real-world business logic in a software application
- Practice C++ programming with standard libraries and containers
- Develop a maintainable and extensible codebase

---

## 2. Problem Statement

Traditional vending machines require physical interaction and manual tracking of sales and inventory. This project addresses the need for:
- Automated inventory management and tracking
- Efficient transaction processing with payment validation
- Real-time stock monitoring and alerts
- Sales reporting and analytics
- Simplified restocking and price management operations

The system provides a digital simulation that can be used for:
- Educational purposes in programming courses
- Business logic prototyping
- Training staff on vending machine operations
- Testing pricing and inventory strategies

---

## 3. Project Objectives

### 3.1 Primary Objectives
1. **Implement Object-Oriented Design**: Create well-structured classes with clear responsibilities and proper encapsulation
2. **Develop Inventory Management**: Enable addition, removal, and tracking of products with real-time stock updates
3. **Process Transactions**: Handle purchase operations with payment validation and change calculation
4. **Generate Reports**: Provide sales analytics and inventory status reports
5. **Ensure Code Quality**: Write clean, modular, and maintainable code following industry best practices

### 3.2 Learning Objectives
1. Apply OOP principles: Encapsulation, Abstraction, and Modularity
2. Utilize C++ Standard Template Library (STL) containers (vector, map)
3. Implement proper file organization with header and implementation files
4. Practice input validation and error handling
5. Use build automation tools (Makefile)

---

## 4. System Features

### 4.1 Core Features

#### 4.1.1 Inventory Management
- **Add Items**: Register new products with code, name, price, and stock
- **Remove Items**: Delete products from the system
- **View Inventory**: Display all items with current stock levels
- **View Available Items**: Filter and show only in-stock products
- **Stock Status Indicators**: Visual alerts for out-of-stock items

#### 4.1.2 Transaction Processing
- **Purchase Items**: Complete buying transactions with product code
- **Payment Validation**: Verify sufficient payment before dispensing
- **Change Calculation**: Automatically compute and return change
- **Transaction Confirmation**: Display purchase summary and receipt

#### 4.1.3 Administrative Functions
- **Restock Operations**: Add inventory to existing products
- **Price Updates**: Modify product pricing dynamically
- **Sales Reports**: View total revenue and items sold
- **Sales History**: Track which items are most popular

#### 4.1.4 User Interface
- **Interactive Menu**: Clear, numbered menu options
- **Formatted Display**: Professional table layouts for item listings
- **Input Validation**: Prevent crashes from invalid user input
- **User Feedback**: Informative messages for all operations

### 4.2 Technical Features
- **Modular Architecture**: Separate files for each class and functionality
- **STL Containers**: Efficient data management using vectors and maps
- **Error Handling**: Robust validation and error messages
- **Memory Safety**: No manual memory management, using standard containers
- **Compilation Warnings**: Zero warnings with strict compiler flags

---

## 5. System Architecture

### 5.1 Class Design

#### 5.1.1 Item Class
**Purpose**: Represents individual products in the vending machine

**Attributes**:
- `code` (string): Unique product identifier
- `name` (string): Product name
- `price` (double): Product cost
- `stock` (int): Available quantity

**Methods**:
- Getters for all attributes
- Setters for stock and price
- `isAvailable()`: Check stock status
- `reduceStock()`: Decrease inventory on purchase
- `addStock()`: Increase inventory on restock
- `displayItem()`: Format and print item information

#### 5.1.2 VendingMachine Class
**Purpose**: Manages overall vending machine operations and inventory

**Attributes**:
- `inventory` (vector<Item>): List of all products
- `cashCollected` (double): Total revenue
- `salesHistory` (map<string, int>): Sales tracking by product code

**Methods**:
- `addItem()`: Add new product to inventory
- `removeItem()`: Delete product from system
- `restockItem()`: Add stock to existing product
- `updateItemPrice()`: Modify product pricing
- `purchaseItem()`: Process buying transaction
- `displayAllItems()`: Show complete inventory
- `displayAvailableItems()`: Show in-stock items only
- `displayMenu()`: Present user options
- `displaySalesReport()`: Generate sales analytics
- `loadDefaultItems()`: Initialize with sample products

**Private Helper Methods**:
- `findItemByCode()`: Locate product in inventory
- `validatePayment()`: Check payment sufficiency
- `processPayment()`: Handle payment and change

### 5.2 File Organization

```
project/
├── Item.h                  # Item class declaration
├── Item.cpp                # Item class implementation
├── VendingMachine.h        # VendingMachine class declaration
├── VendingMachine.cpp      # VendingMachine class implementation
├── main.cpp                # Program entry point and UI
├── Makefile                # Build automation
└── PROJECT_PROPOSAL.md     # This document
```

### 5.3 Data Structures Used

1. **Vector (std::vector)**:
   - Stores dynamic inventory list
   - Allows efficient iteration and access
   - Automatic memory management

2. **Map (std::map)**:
   - Tracks sales history by product code
   - Enables quick lookup and updates
   - Maintains sorted order

3. **String (std::string)**:
   - Product codes and names
   - User input handling
   - Safe string operations

---

## 6. System Workflow

### 6.1 Main Program Flow
```
START
  ↓
Initialize Vending Machine
  ↓
Load Default Items (13 products)
  ↓
Display Welcome Message
  ↓
┌─────────────────────────┐
│   MAIN MENU LOOP        │
│  1. View All Items      │
│  2. View Available      │
│  3. Purchase Item       │
│  4. Restock (Admin)     │
│  5. Update Price        │
│  6. Sales Report        │
│  7. Exit                │
└─────────────────────────┘
  ↓
Process User Choice
  ↓
Execute Corresponding Function
  ↓
Display Result/Feedback
  ↓
Return to Menu (or Exit)
  ↓
END
```

### 6.2 Purchase Transaction Flow
```
Customer selects Purchase
  ↓
Display Available Items
  ↓
Customer enters Product Code
  ↓
System validates Product Code
  ↓ (valid)
Check Stock Availability
  ↓ (available)
Display Item Price
  ↓
Customer enters Payment Amount
  ↓
Validate Payment ≥ Price
  ↓ (valid)
Reduce Stock by 1
  ↓
Add Price to cashCollected
  ↓
Update Sales History
  ↓
Calculate and Return Change
  ↓
Display Purchase Receipt
  ↓
Transaction Complete
```

---

## 7. Implementation Details

### 7.1 Technologies Used
- **Programming Language**: C++ (C++11 standard)
- **Compiler**: g++ with flags: `-std=c++11 -Wall -Wextra -pedantic`
- **Build Tool**: GNU Make
- **Development Environment**: Any C++ compatible IDE or text editor
- **Libraries**: C++ Standard Library only (no external dependencies)

### 7.2 Key Programming Concepts Applied

#### 7.2.1 Object-Oriented Programming
- **Encapsulation**: Private data members with public interfaces
- **Abstraction**: Hide complex logic behind simple method calls
- **Modularity**: Separate concerns into distinct classes

#### 7.2.2 Data Structures
- Dynamic arrays (vectors) for flexible inventory
- Hash maps for O(1) sales lookup
- Linear search for item retrieval

#### 7.2.3 Algorithm Design
- Input validation loops
- Sequential search algorithms
- Transaction processing logic
- Report generation algorithms

#### 7.2.4 Software Engineering Practices
- Header/implementation file separation
- Const correctness
- Meaningful naming conventions
- Comprehensive code comments
- Build automation

---

## 8. Testing Strategy

### 8.1 Unit Testing Scenarios

#### 8.1.1 Item Class Tests
- Create item with valid data
- Get and set attributes
- Reduce stock (sufficient/insufficient)
- Add stock with positive quantity
- Check availability status

#### 8.1.2 VendingMachine Class Tests
- Add new items to inventory
- Add duplicate item codes (should reject)
- Remove existing/non-existing items
- Restock with valid/invalid quantities
- Update prices for existing items
- Purchase with sufficient/insufficient payment
- Purchase out-of-stock items

### 8.2 Integration Testing
- Complete purchase workflow
- Admin operations sequence
- Sales report accuracy
- Inventory consistency after operations

### 8.3 User Acceptance Testing
- Menu navigation
- Input validation (invalid numbers, negative values)
- Edge cases (zero payment, empty inventory)
- Multiple consecutive operations

---

## 9. Sample Usage Scenarios

### 9.1 Customer Purchase Scenario
```
1. Customer views available items
2. Customer selects "A1" (Coca Cola - $1.50)
3. Customer inserts $2.00
4. System dispenses Coca Cola
5. System returns $0.50 change
6. Stock reduced from 10 to 9
```

### 9.2 Admin Restocking Scenario
```
1. Admin views inventory report
2. Admin notices "C2" (Trail Mix) has 4 units
3. Admin selects restock option
4. Admin adds 10 units to "C2"
5. System updates stock to 14 units
6. Confirmation message displayed
```

### 9.3 Sales Report Scenario
```
After multiple transactions:
- Total cash collected: $45.50
- Items sold breakdown:
  - A1 (Coca Cola): 8 units
  - B2 (Chocolate Bar): 5 units
  - A5 (Water): 12 units
```

---

## 10. Future Enhancements

### 10.1 Short-term Enhancements
1. **Multiple Item Purchase**: Allow buying multiple quantities in one transaction
2. **Discount System**: Implement promotional pricing and discounts
3. **Receipt Generation**: Save transaction receipts to text files
4. **Category Filtering**: View items by category (drinks, snacks, etc.)
5. **Low Stock Alerts**: Automatic warnings when stock falls below threshold

### 10.2 Medium-term Enhancements
1. **Data Persistence**: Save inventory and sales data to files (CSV/JSON)
2. **User Authentication**: Separate customer and admin access with passwords
3. **Refund System**: Handle transaction cancellations and refunds
4. **Expiry Date Tracking**: Monitor product shelf life
5. **Payment Methods**: Support multiple payment types (cash, card, mobile)

### 10.3 Long-term Enhancements
1. **Database Integration**: Use SQLite or MySQL for data storage
2. **Network Connectivity**: Remote monitoring and management
3. **GUI Interface**: Develop graphical user interface with Qt or similar
4. **Multi-machine Management**: Control multiple vending machines
5. **Analytics Dashboard**: Visual charts and graphs for sales trends
6. **Mobile App Integration**: Customer app for browsing and reserving items
7. **IoT Integration**: Connect to real hardware vending machines

---

## 11. Development Timeline

### Phase 1: Design and Planning (Week 1)
- Define requirements and specifications
- Design class architecture and relationships
- Create UML diagrams
- Plan file structure

### Phase 2: Core Implementation (Week 2-3)
- Implement Item class with all methods
- Implement VendingMachine class
- Develop main program and user interface
- Create build system (Makefile)

### Phase 3: Testing and Debugging (Week 4)
- Conduct unit testing
- Perform integration testing
- Fix bugs and handle edge cases
- Validate input handling

### Phase 4: Documentation and Refinement (Week 5)
- Write code comments
- Create user documentation
- Refine user interface
- Optimize algorithms

### Phase 5: Final Review and Delivery (Week 6)
- Code review and cleanup
- Final testing
- Create project proposal
- Prepare presentation materials

---

## 12. Expected Outcomes

### 12.1 Technical Outcomes
- Fully functional vending machine simulation
- Clean, modular, and maintainable codebase
- Zero compilation warnings
- Robust error handling
- Comprehensive documentation

### 12.2 Learning Outcomes
- Deep understanding of OOP in C++
- Proficiency with STL containers
- Experience with modular software design
- Improved problem-solving skills
- Professional coding practices

### 12.3 Deliverables
1. Complete source code (5 files: 2 headers, 3 implementations)
2. Makefile for automated builds
3. Project proposal document
4. User manual/documentation
5. Compiled executable program
6. Test results and validation report

---

## 13. Challenges and Solutions

### 13.1 Challenge: Input Validation
**Problem**: Users may enter invalid data types (letters instead of numbers)
**Solution**: Implemented robust input validation loops with error checking and buffer clearing

### 13.2 Challenge: Floating-Point Precision
**Problem**: Money calculations may have precision errors
**Solution**: Used appropriate epsilon comparisons and fixed-point formatting

### 13.3 Challenge: Inventory Consistency
**Problem**: Ensuring stock levels remain accurate after operations
**Solution**: Centralized stock management through Item class methods with validation

### 13.4 Challenge: Memory Management
**Problem**: Potential memory leaks with dynamic allocation
**Solution**: Used STL containers which handle memory automatically

---

## 14. Conclusion

The Mini Vending Machine project successfully demonstrates the application of Object-Oriented Programming and Data Structures concepts in a practical, real-world scenario. The system provides a solid foundation for understanding business logic implementation, transaction processing, and inventory management.

The modular design ensures the codebase is maintainable and extensible, allowing for future enhancements and feature additions. This project serves as an excellent learning tool for third-semester Computer Science students to bridge theoretical concepts with practical implementation.

Through this project, students gain hands-on experience with:
- OOP principles and design patterns
- C++ programming and STL usage
- Software architecture and modularity
- Input validation and error handling
- Build automation and compilation processes

The successful completion of this project prepares students for more complex software engineering challenges and provides a portfolio piece demonstrating their programming capabilities.

---

## 15. References and Resources

### 15.1 C++ Resources
- C++ Standard Library Documentation
- "The C++ Programming Language" by Bjarne Stroustrup
- "Effective C++" by Scott Meyers
- cppreference.com

### 15.2 Object-Oriented Design
- "Object-Oriented Software Engineering" by Bernd Bruegge
- "Design Patterns: Elements of Reusable Object-Oriented Software"
- UML class diagram tutorials

### 15.3 Data Structures
- "Data Structures and Algorithm Analysis in C++" by Mark Allen Weiss
- "Introduction to Algorithms" by Cormen, Leiserson, Rivest, and Stein

---

## 16. Project Team

**Developer**: [Your Name]
**Course**: Data Structures and Algorithms
**Semester**: Third Semester
**Academic Year**: [Year]
**Institution**: [Your University/College]
**Instructor**: [Instructor Name]

---

## 17. Appendices

### Appendix A: Compilation Instructions
```bash
# Build the project
make

# Run the program
./vending_machine

# or build and run
make run

# Clean build artifacts
make clean

# Rebuild from scratch
make rebuild
```

### Appendix B: Sample Output
```
========================================
   Welcome to Mini Vending Machine!
========================================

Initializing vending machine...
Default items loaded successfully!

======================================
      MINI VENDING MACHINE MENU
======================================
1. View All Items
2. View Available Items
3. Purchase Item
4. Restock Item (Admin)
5. Update Price (Admin)
6. View Sales Report (Admin)
7. Exit
======================================
Enter your choice: _
```

### Appendix C: Code Statistics
- Total Lines of Code: ~600 lines
- Number of Classes: 2
- Number of Methods: 25+
- Number of Files: 7
- Compilation Time: < 2 seconds

---

**Document Version**: 1.0
**Last Updated**: October 1, 2025
**Status**: Final

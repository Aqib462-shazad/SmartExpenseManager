# Smart Expense Manager

A console-based Smart Expense Management System developed in C++17. The project demonstrates Object-Oriented Programming (OOP), SOLID principles, software design patterns, and unit testing.

## Features

- Add income transactions.
- Add expense transactions.
- View all recorded transactions.
- Calculate total income.
- Calculate total expenses.
- Display current financial balance.
- Validate transaction amounts and categories.
- Use Factory Method Design Pattern to create income and expense transactions.
- Unit testing using CTest.

## Technologies Used

- **Programming Language:** C++17
- **Build System:** CMake 3.16+
- **Compiler:** GCC, Clang, or MSVC
- **Testing Framework:** CTest with C++ assertions
- **Version Control:** Git and GitHub
- **Design Pattern:** Factory Method

## Design Pattern

### Factory Method Pattern

The project implements the Factory Method Design Pattern to create different types of transactions.

The implementation includes:

- `TransactionFactory`: Abstract factory class.
- `IncomeFactory`: Creates income transactions.
- `ExpenseFactory`: Creates expense transactions.

Both concrete factories implement the `createTransaction()` method and return the appropriate transaction type.

This separates transaction creation from the main application logic and makes the code easier to extend.

## Project Structure

```text
SmartExpenseManager/
│
├── include/
│   ├── Transaction.h
│   ├── TransactionFactory.h
│   └── TransactionManager.h
│
├── src/
│   ├── main.cpp
│   ├── Transaction.cpp
│   ├── TransactionFactory.cpp
│   └── TransactionManager.cpp
│
├── tests/
│   └── TransactionTests.cpp
│
├── .gitignore
├── CMakeLists.txt
└── README.md
```

## Requirements

- C++17 compatible compiler (GCC, Clang, or MSVC).
- CMake version 3.16 or newer.
- Git (optional, for cloning the repository).

## Build Instructions

Clone the repository:

```bash
git clone https://github.com/Aqib462-shazad/SmartExpenseManager.git
cd SmartExpenseManager
```

Configure the project:

```bash
cmake -S . -B build
```

Build the application:

```bash
cmake --build build
```

## Run the Application

On Windows (PowerShell):

```powershell
.\build\SmartExpenseManager.exe
```

On Linux:

```bash
./build/SmartExpenseManager
```

## Run Unit Tests

The project includes unit tests for transaction validation and Factory Method implementation.

Run the tests using:

```bash
ctest --test-dir build --output-on-failure
```

The tests cover:

1. Valid income transaction creation.
2. Valid expense transaction creation.
3. Rejection of zero or negative transaction amounts.
4. Rejection of empty transaction categories.
5. IncomeFactory transaction creation.
6. ExpenseFactory transaction creation.
7. Factory rejection of negative amounts.
8. Factory rejection of empty categories.

## Example Application Menu

```text
====================================
       SMART EXPENSE MANAGER
====================================

1. Add Income
2. Add Expense
3. View Transactions
4. View Balance
5. Exit
```

## Future Improvements

- Implement additional GoF design patterns where appropriate.
- Add persistent transaction storage.
- Introduce budget planning and expense categorization.
- Improve the user interface.

## Author

**Aqib Shahzad**

GitHub: [Aqib462-shazad](https://github.com/Aqib462-shazad)
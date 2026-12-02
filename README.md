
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
- Use the Factory Method Design Pattern to create income and expense transactions.
- Perform unit testing using GoogleTest and CTest.

## Technologies Used

- **Programming Language:** C++17
- **Build System:** CMake 3.16+
- **Compiler:** GCC, Clang, or MSVC
- **Testing Framework:** GoogleTest with CTest
- **Documentation Tool:** Doxygen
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
├── docs/
│   └── html/
│       └── index.html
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
├── Doxyfile
└── README.md
```

## Requirements

- C++17 compatible compiler (GCC, Clang, or MSVC).
- CMake version 3.16 or newer.
- Internet connection during the initial CMake configuration to download GoogleTest.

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

The project includes five GoogleTest test cases.

Run the tests using:

```bash
ctest --test-dir build --output-on-failure
```

The tests cover:

1. Creation of a valid income transaction.
2. Creation of a valid expense transaction.
3. Verification of transaction display output.
4. Rejection of negative transaction amounts.
5. Rejection of empty transaction categories.

## Generate Doxygen Documentation

Doxygen is used to generate HTML documentation from the documentation comments in the header files.

Make sure Doxygen is installed on your computer.

From the project root directory, run:

```bash
doxygen Doxyfile
```

The generated HTML documentation can be opened using:

```text
docs/html/index.html
```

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

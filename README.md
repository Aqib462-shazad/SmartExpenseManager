# Smart Expense & Budget Management System

A beginner-friendly C++17 project demonstrating object-oriented programming,
SOLID principles, and Gang of Four design patterns.

## Current progress

- Initial CMake project structure
- Transaction class for income and expenses
- Basic transaction validation
- Initial unit tests using CTest

## Requirements

- C++17 compiler (GCC, Clang, or MSVC)
- CMake 3.16 or newer

## Build

From the project root:

```bash
cmake -S . -B build
cmake --build build
```

## Run the application

```bash
./build/SmartExpenseManager
```

On Windows, the executable may be located at:

```text
build/Debug/SmartExpenseManager.exe
```

or:

```text
build/SmartExpenseManager.exe
```

depending on the generator.

## Run unit tests

```bash
ctest --test-dir build --output-on-failure
```

## Planned design patterns

- Factory Method
- Singleton
- Facade
- Strategy
- Observer
- Command

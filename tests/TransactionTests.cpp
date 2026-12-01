#include "Transaction.h"

#include <cassert>
#include <iostream>
#include <stdexcept>

int main() {
    // Test 1: A valid income transaction is created.
    Transaction income(
        TransactionType::Income, 1500.0, "Salary", "Monthly salary"
    );
    assert(income.getType() == TransactionType::Income);
    assert(income.getAmount() == 1500.0);
    assert(income.getCategory() == "Salary");

    // Test 2: A valid expense transaction is created.
    Transaction expense(
        TransactionType::Expense, 50.0, "Food", "Lunch"
    );
    assert(expense.getType() == TransactionType::Expense);
    assert(expense.getAmount() == 50.0);

    // Test 3: Zero or negative amounts must be rejected.
    bool invalidAmountRejected = false;
    try {
        Transaction invalid(
            TransactionType::Expense, 0.0, "Food", "Invalid transaction"
        );
    } catch (const std::invalid_argument&) {
        invalidAmountRejected = true;
    }
    assert(invalidAmountRejected);

    // Test 4: An empty category must be rejected.
    bool emptyCategoryRejected = false;
    try {
        Transaction invalid(
            TransactionType::Income, 100.0, "", "Missing category"
        );
    } catch (const std::invalid_argument&) {
        emptyCategoryRejected = true;
    }
    assert(emptyCategoryRejected);

    std::cout << "All Transaction tests passed!\n";
    return 0;
}

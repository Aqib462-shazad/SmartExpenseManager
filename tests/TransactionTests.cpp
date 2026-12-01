#include "Transaction.h"
#include "TransactionFactory.h"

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
    // Test 5: IncomeFactory creates an income transaction.
IncomeFactory incomeFactory;

Transaction factoryIncome = incomeFactory.createTransaction(
    2000.0, "Salary", "Monthly salary"
);

assert(factoryIncome.getType() == TransactionType::Income);
assert(factoryIncome.getAmount() == 2000.0);

// Test 6: ExpenseFactory creates an expense transaction.
ExpenseFactory expenseFactory;

Transaction factoryExpense = expenseFactory.createTransaction(
    100.0, "Food", "Lunch"
);

assert(factoryExpense.getType() == TransactionType::Expense);
assert(factoryExpense.getAmount() == 100.0);

// Test 7: Factory rejects negative amounts.
bool negativeAmountRejected = false;

try {
    expenseFactory.createTransaction(
        -50.0, "Food", "Invalid expense"
    );
}
catch (const std::invalid_argument&) {
    negativeAmountRejected = true;
}

assert(negativeAmountRejected);

// Test 8: Factory rejects empty categories.
bool factoryEmptyCategoryRejected = false;

try {
    incomeFactory.createTransaction(
        100.0, "", "Missing category"
    );
}
catch (const std::invalid_argument&) {
    factoryEmptyCategoryRejected = true;
}

assert(factoryEmptyCategoryRejected);

    std::cout << "All Transaction tests passed!\n";
    return 0;
}

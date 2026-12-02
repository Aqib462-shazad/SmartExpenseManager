#include <stdexcept>
#include "Transaction.h"
#include "TransactionFactory.h"

#include <gtest/gtest.h>
#include <sstream>
#include <iostream>

// Test 1: Income transaction
TEST(TransactionTest, CreateIncome) {
    Transaction income(
        TransactionType::Income,
        1500.0,
        "Salary",
        "Monthly salary"
    );

    EXPECT_EQ(income.getType(), TransactionType::Income);
    EXPECT_DOUBLE_EQ(income.getAmount(), 1500.0);
    EXPECT_EQ(income.getCategory(), "Salary");
}

// Test 2: Expense transaction
TEST(TransactionTest, CreateExpense) {
    Transaction expense(
        TransactionType::Expense,
        50.0,
        "Food",
        "Lunch"
    );

    EXPECT_EQ(expense.getType(), TransactionType::Expense);
    EXPECT_DOUBLE_EQ(expense.getAmount(), 50.0);
    EXPECT_EQ(expense.getCategory(), "Food");
}

// Test 3: Output testing
TEST(TransactionTest, DisplayOutput) {
    Transaction income(
        TransactionType::Income,
        2000.0,
        "Salary",
        "Monthly salary"
    );

    testing::internal::CaptureStdout();

    income.display();

    std::string output =
        testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Income"), std::string::npos);
    EXPECT_NE(output.find("2000"), std::string::npos);
    EXPECT_NE(output.find("Salary"), std::string::npos);
}

// Test 4: Invalid amount
TEST(TransactionTest, RejectInvalidAmount) {
    EXPECT_THROW(
        Transaction(
            TransactionType::Expense,
            -50.0,
            "Food",
            "Invalid expense"
        ),
        std::invalid_argument
    );
}

// Test 5: Empty category
TEST(TransactionTest, RejectEmptyCategory) {
    EXPECT_THROW(
        Transaction(
            TransactionType::Income,
            100.0,
            "",
            "Missing category"
        ),
        std::invalid_argument
    );
}

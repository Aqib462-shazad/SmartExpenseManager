#include "Transaction.h"

#include <iostream>
#include <stdexcept>

Transaction::Transaction(TransactionType type,
                         double amount,
                         const std::string& category,
                         const std::string& description)
    : type(type),
      amount(amount),
      category(category),
      description(description) {
    if (amount <= 0) {
        throw std::invalid_argument("Transaction amount must be greater than zero.");
    }

    if (category.empty()) {
        throw std::invalid_argument("Transaction category cannot be empty.");
    }
}

TransactionType Transaction::getType() const {
    return type;
}

double Transaction::getAmount() const {
    return amount;
}

std::string Transaction::getCategory() const {
    return category;
}

std::string Transaction::getDescription() const {
    return description;
}

void Transaction::display() const {
    const std::string typeName =
        (type == TransactionType::Income) ? "Income" : "Expense";

    std::cout << typeName
              << " | Amount: " << amount
              << " | Category: " << category
              << " | Description: " << description
              << '\n';
}


#include "TransactionManager.h"
#include <iostream>

void TransactionManager::addTransaction(
    const Transaction& transaction) {

    transactions.push_back(transaction);

    std::cout << "Transaction added successfully!\n";
}

void TransactionManager::displayTransactions() const {

    if (transactions.empty()) {
        std::cout << "No transactions available.\n";
        return;
    }

    std::cout << "\n===== TRANSACTION HISTORY =====\n";

    for (const Transaction& transaction : transactions) {
        transaction.display();
    }
}

double TransactionManager::getTotalIncome() const {

    double total = 0;

    for (const Transaction& transaction : transactions) {
        if (transaction.getType() == TransactionType::Income) {
            total += transaction.getAmount();
        }
    }

    return total;
}

double TransactionManager::getTotalExpenses() const {

    double total = 0;

    for (const Transaction& transaction : transactions) {
        if (transaction.getType() == TransactionType::Expense) {
            total += transaction.getAmount();
        }
    }

    return total;
}

double TransactionManager::getBalance() const {

    return getTotalIncome() - getTotalExpenses();
}

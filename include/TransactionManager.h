
#ifndef TRANSACTION_MANAGER_H
#define TRANSACTION_MANAGER_H

#include "Transaction.h"
#include <vector>

/**
 * @brief Manages financial transactions.
 *
 * Stores income and expense transactions and provides
 * functions to calculate financial summaries.
 */
class TransactionManager {
private:
    std::vector<Transaction> transactions; ///< Stores all transactions.

public:

    /**
     * @brief Adds a transaction to the manager.
     *
     * @param transaction The transaction to be added.
     */
    void addTransaction(const Transaction& transaction);

    /**
     * @brief Displays all stored transactions.
     */
    void displayTransactions() const;

    /**
     * @brief Calculates the total income.
     *
     * @return The sum of all income transactions.
     */
    double getTotalIncome() const;

    /**
     * @brief Calculates the total expenses.
     *
     * @return The sum of all expense transactions.
     */
    double getTotalExpenses() const;

    /**
     * @brief Calculates the current balance.
     *
     * @return Total income minus total expenses.
     */
    double getBalance() const;
};

#endif

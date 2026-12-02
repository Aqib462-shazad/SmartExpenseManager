
#ifndef TRANSACTION_FACTORY_H
#define TRANSACTION_FACTORY_H

#include "Transaction.h"
#include <string>

/**
 * @brief Abstract base class for transaction factories.
 *
 * Defines the interface for creating financial transactions.
 * This class implements the Factory Method design pattern.
 */
class TransactionFactory {
public:

    /**
     * @brief Creates a financial transaction.
     *
     * @param amount The transaction amount.
     * @param category The transaction category.
     * @param description The transaction description.
     * @return A newly created Transaction object.
     */
    virtual Transaction createTransaction(
        double amount,
        const std::string& category,
        const std::string& description
    ) const = 0;

    /**
     * @brief Virtual destructor.
     */
    virtual ~TransactionFactory() = default;
};

/**
 * @brief Factory for creating income transactions.
 *
 * Implements the createTransaction method for Income.
 */
class IncomeFactory : public TransactionFactory {
public:

    /**
     * @brief Creates an income transaction.
     *
     * @param amount The income amount.
     * @param category The income category.
     * @param description The income description.
     * @return A Transaction object of type Income.
     */
    Transaction createTransaction(
        double amount,
        const std::string& category,
        const std::string& description
    ) const override;
};

/**
 * @brief Factory for creating expense transactions.
 *
 * Implements the createTransaction method for Expense.
 */
class ExpenseFactory : public TransactionFactory {
public:

    /**
     * @brief Creates an expense transaction.
     *
     * @param amount The expense amount.
     * @param category The expense category.
     * @param description The expense description.
     * @return A Transaction object of type Expense.
     */
    Transaction createTransaction(
        double amount,
        const std::string& category,
        const std::string& description
    ) const override;
};

#endif

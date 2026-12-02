
#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>

/**
 * @brief Defines the available transaction types.
 */
enum class TransactionType {
    Income,  ///< Represents money received.
    Expense  ///< Represents money spent.
};

/**
 * @brief Represents a financial transaction.
 *
 * Stores transaction information including its type,
 * amount, category, and description.
 */
class Transaction {
private:
    TransactionType type; ///< Type of transaction.
    double amount;        ///< Transaction amount.
    std::string category; ///< Transaction category.
    std::string description; ///< Transaction description.

public:

    /**
     * @brief Constructs a new Transaction object.
     *
     * @param type The transaction type (Income or Expense).
     * @param amount The transaction amount.
     * @param category The transaction category.
     * @param description A short transaction description.
     */
    Transaction(TransactionType type,
                double amount,
                const std::string& category,
                const std::string& description);

    /**
     * @brief Gets the transaction type.
     * @return The transaction type.
     */
    TransactionType getType() const;

    /**
     * @brief Gets the transaction amount.
     * @return The transaction amount.
     */
    double getAmount() const;

    /**
     * @brief Gets the transaction category.
     * @return The transaction category.
     */
    std::string getCategory() const;

    /**
     * @brief Gets the transaction description.
     * @return The transaction description.
     */
    std::string getDescription() const;

    /**
     * @brief Displays transaction information.
     */
    void display() const;
};

#endif
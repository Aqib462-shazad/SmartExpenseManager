#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>

enum class TransactionType {
    Income,
    Expense
};

class Transaction {
private:
    TransactionType type;
    double amount;
    std::string category;
    std::string description;

public:
    Transaction(TransactionType type,
                double amount,
                const std::string& category,
                const std::string& description);

    TransactionType getType() const;
    double getAmount() const;
    std::string getCategory() const;
    std::string getDescription() const;

    void display() const;
};

#endif

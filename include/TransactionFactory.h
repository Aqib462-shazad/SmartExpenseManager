
#include "Transaction.h"
#include <string>
#ifndef TRANSACTION_FACTORY_H
#define TRANSACTION_FACTORY_H



class TransactionFactory {
public:
    virtual Transaction createTransaction(
        double amount,
        const std::string& category,
        const std::string& description
    ) const = 0;

    virtual ~TransactionFactory() = default;
};

class IncomeFactory : public TransactionFactory {
public:
    Transaction createTransaction(
        double amount,
        const std::string& category,
        const std::string& description
    ) const override;
};

class ExpenseFactory : public TransactionFactory {
public:
    Transaction createTransaction(
        double amount,
        const std::string& category,
        const std::string& description
    ) const override;
};

#endif

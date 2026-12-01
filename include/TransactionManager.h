
#ifndef TRANSACTION_MANAGER_H
#define TRANSACTION_MANAGER_H

#include "Transaction.h"
#include <vector>

class TransactionManager {
private:
    std::vector<Transaction> transactions;

public:
    void addTransaction(const Transaction& transaction);
    void displayTransactions() const;

    double getTotalIncome() const;
    double getTotalExpenses() const;
    double getBalance() const;
};

#endif

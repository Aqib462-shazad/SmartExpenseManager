
#include "TransactionFactory.h"

Transaction IncomeFactory::createTransaction(
    double amount,
    const std::string& category,
    const std::string& description
) const {

    return Transaction(
        TransactionType::Income,
        amount,
        category,
        description
    );
}

Transaction ExpenseFactory::createTransaction(
    double amount,
    const std::string& category,
    const std::string& description
) const {

    return Transaction(
        TransactionType::Expense,
        amount,
        category,
        description
    );
}

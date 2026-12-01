

#include "TransactionFactory.h"
#include "Transaction.h"
#include "TransactionManager.h"

#include <iostream>
#include <limits>

int main() {

    
    TransactionManager manager;

    IncomeFactory incomeFactory;
    ExpenseFactory expenseFactory;

    int choice;

    std::cout << "====================================\n";
    std::cout << "       SMART EXPENSE MANAGER\n";
    std::cout << "====================================\n";

    do {

        std::cout << "\n1. Add Income\n";
        std::cout << "2. Add Expense\n";
        std::cout << "3. View Transactions\n";
        std::cout << "4. View Balance\n";
        std::cout << "5. Exit\n";

        std::cout << "\nEnter your choice: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Enter a number.\n";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }

        if (choice == 1 || choice == 2) {

            double amount;
            std::string category;
            std::string description;

            std::cout << "Enter amount: ";
            if (!(std::cin >> amount) || amount <= 0) {
                std::cout << "Invalid amount.\n";
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                continue;
            }

            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );

            std::cout << "Enter category: ";
            std::getline(std::cin, category);

            std::cout << "Enter description: ";
            std::getline(std::cin, description);

            if (category.empty()) {
                std::cout << "Category cannot be empty.\n";
                continue;
            }

         Transaction transaction = (choice == 1)
    ? incomeFactory.createTransaction(
        amount, category, description
      )
    : expenseFactory.createTransaction(
        amount, category, description
      );

manager.addTransaction(transaction);
        }

        else if (choice == 3) {

            manager.displayTransactions();
        }

        else if (choice == 4) {

            std::cout << "\n===== FINANCIAL SUMMARY =====\n";

            std::cout << "Total Income: "
                      << manager.getTotalIncome() << '\n';

            std::cout << "Total Expenses: "
                      << manager.getTotalExpenses() << '\n';

            std::cout << "Current Balance: "
                      << manager.getBalance() << '\n';
        }

        else if (choice == 5) {

            std::cout << "Thank you for using Smart Expense Manager!\n";
        }

        else {

            std::cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}

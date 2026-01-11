#include <iostream>
#include <string>

#include "User.hpp"
#include "UserProfile.hpp"
#include "BankAccount.hpp"
#include "GeneralAdvice.hpp"
#include "Investment.hpp"
#include "BudgetManagement.hpp"

int main() {
    int choice = -1;

    // Global creation for tests
    UserProfile* profileMorMy = new UserProfile(1, "Student", 7900.0);
    User MorMy(1, "MorMy", *profileMorMy);

    BankAccount* account1 = new BankAccount(400.0);
    BankAccount* account2 = new BankAccount(1200.0);
    MorMy.addAccount(account1);
    MorMy.addAccount(account2);

    while (choice != 0) {
        std::cout << "\nChoose:\n";
        std::cout << "1 - User\n";
        std::cout << "2 - Your profile\n";
        std::cout << "3 - Manage a bank account\n";
        std::cout << "4 - Get general advice\n";
        std::cout << "5 - Invest\n";
        std::cout << "6 - Manage your budget\n";
        std::cout << "0 - Exit\n";
        std::cout << "Your choice: ";
        std::cin >> choice;

        switch (choice) {

            case 1: {
                int userChoice = -1;
                while (userChoice != 0) {
                    std::cout << "\nUser:\n";
                    std::cout << "1 - Display information\n";
                    std::cout << "2 - Display accounts\n";
                    std::cout << "0 - Back to main menu\n";
                    std::cout << "Your choice: ";
                    std::cin >> userChoice;

                    if (userChoice == 1) {
                        MorMy.display();
                    } else if (userChoice == 2) {
                        MorMy.displayAccounts();
                    } else if (userChoice != 0) {
                        std::cout << "Invalid choice\n";
                    }
                }
                break;
            }

            case 2: {
                int profileChoice = -1;
                while (profileChoice != 0) {
                    std::cout << "\nProfile Management:\n";
                    std::cout << "1 - Display profile information\n";
                    std::cout << "2 - Update monthly income\n";
                    std::cout << "0 - Back to main menu\n";
                    std::cout << "Your choice: ";
                    std::cin >> profileChoice;

                    if (profileChoice == 1) {
                        std::cout << "Profile ID: " << MorMy.getProfile()->getProfileId() << "\n";
                        std::cout << "Profile Type: " << MorMy.getProfile()->getTypeProfile() << "\n";
                        std::cout << "Monthly Income: " << MorMy.getProfile()->getMonthlyIncome() << " €\n";
                    }
                    else if (profileChoice == 2) {
                        double newIncome;
                        std::cout << "New income: ";
                        std::cin >> newIncome;
                        MorMy.getProfile()->setMonthlyIncome(newIncome);
                        std::cout << "Updated\n";
                    }
                    else if (profileChoice != 0) {
                        std::cout << "Invalid choice\n";
                    }
                }
                break;
            }

            case 3: {
                int accountChoice = -1;
                while (accountChoice != 0) {
                    std::cout << "\nManage bank account:\n";
                    std::cout << "1 - Display account balance\n";
                    std::cout << "2 - Add income\n";
                    std::cout << "3 - Add expense\n";
                    std::cout << "0 - Back to menu\n";
                    std::cout << "Your choice: ";
                    std::cin >> accountChoice;

                    BankAccount* account = MorMy.getAccount(); // first account

                    if (account == nullptr) {
                        std::cout << "Not available\n";
                        break;
                    }

                    if (accountChoice == 1) {
                        std::cout << "Current balance: " << account->getBalance() << " €\n";
                    }
                    else if (accountChoice == 2) {
                        double amount;
                        std::cout << "Income amount: ";
                        std::cin >> amount;
                        account->addIncome(amount);
                        std::cout << "New balance: " << account->getBalance() << " €\n";
                    }
                    else if (accountChoice == 3) {
                        double amount;
                        std::cout << "Expense amount: ";
                        std::cin >> amount;
                        double remainingBudget = account->subtractExpense(amount);
                        std::cout << "Expense done, new balance: " 
                                  << account->getBalance() << " €, remaining budget: "
                                  << remainingBudget << " €\n";
                    }
                    else if (accountChoice != 0) {
                        std::cout << "Invalid choice\n";
                    }
                }
                break;
            }

            case 4: {
                int id;
                std::cout << "\nChoose advice 1, 2 or 3: ";
                std::cin >> id;

                if (id == 1) {
                    GeneralAdvice a1(1, "Savings", "Save 10% of your income every month.");
                    a1.display();
                }
                else if (id == 2) {
                    GeneralAdvice a2(2, "Budget", "Track your expenses to avoid overdraft.");
                    a2.display();
                }
                else if (id == 3) {
                    GeneralAdvice a3(3, "Investment", "Diversify your investments to reduce risks.");
                    a3.display();
                }
                else {
                    std::cout << "Invalid advice\n";
                }
                break;
            }

            case 5: {
                // Investment creation linked to a bank account
                Investment inv(2000.0, "Stocks", 1, 10000.0, 8.0);

                int investChoice = -1;
                while (investChoice != 0) {
                    std::cout << "\nInvestment:\n";
                    std::cout << "1 - Display investment info\n";
                    std::cout << "2 - Calculate return\n";
                    std::cout << "0 - Back to menu\n";
                    std::cout << "Your choice: ";
                    std::cin >> investChoice;

                    if (investChoice == 1) {
                        inv.displayInvestment();
                    }
                    else if (investChoice == 2) {
                        double profit = inv.calculateReturn();
                        std::cout << "Calculated profit : " << profit << " €\n";
                    }
                    else if (investChoice != 0) {
                        std::cout << "Invalid choice\n";
                    }
                }
                break;
            }

            case 6: {
                BudgetManagement budget(1, 80, 1500.0);

                int budgetChoice = -1;
                while (budgetChoice != 0) {
                    std::cout << "\nBudget Management:\n";
                    std::cout << "1 - Display budget and alert threshold\n";
                    std::cout << "2 - Update monthly budget\n";
                    std::cout << "3 - Update alert threshold\n";
                    std::cout << "4 - Detect overspending\n";
                    std::cout << "0 - Back to main menu\n";
                    std::cout << "Your choice: ";
                    std::cin >> budgetChoice;

                    if (budgetChoice == 1) {
                        budget.analyzeBudget();
                    }
                    else if (budgetChoice == 2) {
                        double newBudget;
                        std::cout << "New monthly budget: ";
                        std::cin >> newBudget;
                        budget.setMonthlyBudget(newBudget);
                        std::cout << "Budget updated\n";
                    }
                    else if (budgetChoice == 3) {
                        int newThreshold;
                        std::cout << "Alert threshold (%): ";
                        std::cin >> newThreshold;
                        budget.setAlertThreshold(newThreshold);
                        std::cout << "Updated\n";
                    }
                    else if (budgetChoice == 4) {
                        double expense;
                        std::cout << "Expense amount: ";
                        std::cin >> expense;
                        if (budget.detectOverrun(expense)) {
                            std::cout << "Overspending alert\n";
                        } else {
                            std::cout << "No overspending\n";
                        }
                    }
                    else if (budgetChoice != 0) {
                        std::cout << "Invalid choice\n";
                    }
                }
                break;
            }

            case 0:
                std::cout << "Exit\n";
                break;

            default:
                std::cout << "Invalid choice\n";
        }
    }

    delete profileMorMy;  // it's to clear the memory
    delete account1;
    delete account2;

    return 0;
}

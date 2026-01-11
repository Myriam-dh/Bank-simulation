#include "BankAccount.hpp"

BankAccount::BankAccount(double b) : balance(b) {
    budget = new double(0.0);
    expense = new double(0.0);
    income = new double(0.0);
}

BankAccount::~BankAccount() {
    delete budget;
    delete expense;
    delete income;
}

void BankAccount::addIncome(double amount) {
    balance += amount;
    *income += amount;
}

double BankAccount::subtractExpense(double amount) {
    *budget -= amount;
    *expense += amount;
    return *budget; 
}

double BankAccount::getBalance() {
    return balance;
}

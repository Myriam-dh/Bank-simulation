#include "Investment.hpp"
#include <iostream>

Investment::Investment(double initialBalance,
                       const std::string& investmentType,
                       int investmentId,
                       double investedAmount,
                       double interestRate)
    : BankAccount(initialBalance),   // place the balance in the base class BankAccount
      type(investmentType),
      id(investmentId),
      amount(investedAmount),
      rate(interestRate)
{}

// getters
std::string Investment::getType() const {
    return type;     // returns the type of investment
}

double Investment::getAmount() const {
    return amount;
}

double Investment::getRate() const {
    return rate;
}

// setters
void Investment::setType(const std::string& newType) {
    type = newType;     // change the type of investment
}

void Investment::setRate(double newRate) {
    rate = newRate;
}

// method to calculate the rate 
double Investment::calculateReturn() {
    return amount * (rate / 100.0);
}

void Investment::displayInvestment() {  // display all investment info
    std::cout << "Investment" << std::endl;
    std::cout << "Type: " << type << std::endl;
    std::cout << "Invested amount: " << amount << " €" << std::endl;
    std::cout << "Interest rate: " << rate << " %" << std::endl;
    std::cout << "Return: " << calculateReturn() << " €" << std::endl;
}

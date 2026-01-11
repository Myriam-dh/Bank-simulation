#ifndef INVESTMENT_HPP
#define INVESTMENT_HPP

#include <string>
#include "BankAccount.hpp"    // base class for inheritance

class Investment : public BankAccount {    // inheritance
private:
    std::string type;
    int id;
    double amount;
    double rate;

public:
    Investment(double initialBalance,
               const std::string& investmentType,
               int investmentId,
               double investedAmount,
               double interestRate);

    // getters for private attributes
    std::string getType() const;
    double getAmount() const;
    double getRate() const;

    // setters
    void setType(const std::string& newType);
    void setRate(double newRate);

    // methods
    void displayInvestment(); // display investment info
    double calculateReturn();
};

#endif

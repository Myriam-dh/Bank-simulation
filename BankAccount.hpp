#ifndef BANKACCOUNT_HPP
#define BANKACCOUNT_HPP

class BankAccount {
protected:
    double balance;

private:
    int accountId;
    double* budget;      
    double* expense;     
    double* income;     

public:
    BankAccount(double balance = 0.0); 
   
    ~BankAccount();  // destructor to free memory
    
    void addIncome(double amount);
    double subtractExpense(double amount); 
    double getBalance();
};

#endif

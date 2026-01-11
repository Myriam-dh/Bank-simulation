#ifndef USER_HPP
#define USER_HPP

#include <string>
#include "UserProfile.hpp"
#include "BankAccount.hpp"

class BankAccount;

class User {
private:
    int userId;
    std::string userName; // std::string added because string is not a built-in type in C++

    UserProfile* profile;      // Pointer to user profile

    BankAccount** accounts;    // Array of pointers to bank accounts
    int numberOfAccounts;

public:
    User(int id, const std::string& name, const UserProfile& p); // constructor

    ~User();
    
    int getUserId(); // Getters
    std::string getUserName();
    UserProfile* getProfile();
    BankAccount* getAccount();

    void setUserName(const std::string& name); // Setters
    void setProfile(UserProfile* p);
    void setAccount(BankAccount* account);

    bool addAccount(BankAccount* account);

    void displayAccounts();
    void display();
};

#endif

#include <iostream>
#include "User.hpp"
#include "BankAccount.hpp"

// Constructor
User::User(int id, const std::string& name, const UserProfile& p) {
    userId = id;
    userName = name;

    // Create a copy of the profile
    profile = new UserProfile(p.getProfileId(),p.getTypeProfile(),p.getMonthlyIncome());

    // Initialize accounts array
    accounts = nullptr;
    numberOfAccounts = 0;
}

// Destructor
User::~User() {
    delete profile;

    // Free accounts array
    for (int i = 0; i < numberOfAccounts; i++) {
        delete accounts[i];  // delete each account
    }
    delete[] accounts;       // then delete the array itself
}

// Getters
int User::getUserId() { return userId; }
std::string User::getUserName() { return userName; }
UserProfile* User::getProfile() { return profile; }
BankAccount* User::getAccount() {
    if (numberOfAccounts > 0)
        return accounts[0]; // return first account by default
    return nullptr;
}

// Setters
void User::setUserName(const std::string& name) { userName = name; }
void User::setProfile(UserProfile* p) {
    if (profile) delete profile;
    profile = p;
}

void User::setAccount(BankAccount* account) {
    if (numberOfAccounts == 0) {
        accounts = new BankAccount*[1];
        accounts[0] = account;
        numberOfAccounts = 1;
    } else {
        // replace the first account if it already exists
        delete accounts[0];
        accounts[0] = account;
    }
}

// Add an account (aggregation)
bool User::addAccount(BankAccount* account) {
    // Create a new array with +1 slot
    BankAccount** newArray = new BankAccount*[numberOfAccounts + 1];

    // Copy old accounts
    for (int i = 0; i < numberOfAccounts; i++) {
        newArray[i] = accounts[i];
    }

    // Add new account
    newArray[numberOfAccounts] = account;
    numberOfAccounts++;

    // Delete old array
    delete[] accounts;
    accounts = newArray;

    return true;
}

// Display all user accounts
void User::displayAccounts() {
    std::cout << "Accounts of " << userName << ":\n";
    for (int i = 0; i < numberOfAccounts; i++) {
        std::cout << "\tAccount " << i + 1 << " - Balance: " << accounts[i]->getBalance() << " €\n";
    }
}

// Display user information
void User::display() {
    std::cout << "User: " << userName << " (ID: " << userId << ")\n";
    std::cout << "Profile: " << profile->getTypeProfile() << ", Monthly income: "
              << profile->getMonthlyIncome() << " €\n";
    displayAccounts();
}

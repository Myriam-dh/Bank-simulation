#include "BudgetManagement.hpp"
#include <iostream>  // for std::cout and std::endl

BudgetManagement::BudgetManagement(int id, int threshold, double monthlyBudget) {  // built the class
    managementId = id;      // assign id, threshold, and budget
    alertThreshold = threshold;
    monthlyBudgetAmount = monthlyBudget;
}

void BudgetManagement::analyzeBudget() {
    std::cout << "Budget Analysis" << std::endl;    // display text
    std::cout << "Monthly budget: " << monthlyBudgetAmount << " €" << std::endl;  // read attributes
    std::cout << "Alert threshold: " << alertThreshold << "%" << std::endl;
}

bool BudgetManagement::detectOverrun(double overrun) {
    if (monthlyBudgetAmount > overrun) {    // condition and comparison operator>()
        std::cout << "Monthly budget exceeded! ";
        return true;
    } else {
        return false;
    }
}  // sends alert if the monthly budget is exceeded

// getters
int BudgetManagement::getAlertThreshold() const {  // method
    return alertThreshold;      // read attribute
}

double BudgetManagement::getMonthlyBudget() const {
    return monthlyBudgetAmount;
}

// setters
void BudgetManagement::setAlertThreshold(int threshold) {  // modify the attribute
    alertThreshold = threshold;
}

void BudgetManagement::setMonthlyBudget(double budget) {
    monthlyBudgetAmount = budget;
}

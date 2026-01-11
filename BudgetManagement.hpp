#ifndef BUDGETMANAGEMENT_HPP   // prevent multiple inclusions
#define BUDGETMANAGEMENT_HPP

class BudgetManagement {
private:  // private access
    int managementId;       // attributes
    int alertThreshold;
    double monthlyBudgetAmount;

public:
    BudgetManagement(int id, int threshold, double monthlyBudget); // constructor to set attributes

    void analyzeBudget();
    bool detectOverrun(double overrun); // method only analyzes, no modification

    int getAlertThreshold() const;  // getter, does not modify
    double getMonthlyBudget() const;

    void setAlertThreshold(int threshold); // setter, modifies private attribute
    void setMonthlyBudget(double budget);
};

#endif

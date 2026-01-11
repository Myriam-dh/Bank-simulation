#include "UserProfile.hpp"

// Constructor
UserProfile::UserProfile(int id, const std::string& profileType, double monthlyIncome)
    : profileId(id), typeProfile(profileType), monthlyIncome(monthlyIncome) {}

// Getters
int UserProfile::getProfileId() const { return profileId; }
std::string UserProfile::getTypeProfile() const { return typeProfile; }
double UserProfile::getMonthlyIncome() const { return monthlyIncome; }

// Setters
void UserProfile::setProfileId(int id) { profileId = id; }
void UserProfile::setTypeProfile(const std::string& profileType) { typeProfile = profileType; }
void UserProfile::setMonthlyIncome(double monthlyIncome) { this->monthlyIncome = monthlyIncome; }

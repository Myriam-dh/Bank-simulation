#ifndef USERPROFILE_HPP
#define USERPROFILE_HPP

#include <string>

class UserProfile {
private:
    int profileId;
    std::string typeProfile;   //to avoid confusion with Investment type
    double monthlyIncome;

public:
    UserProfile(int id, const std::string& profileType, double monthlyIncome);

    // Getters
    int getProfileId() const;
    std::string getTypeProfile() const;
    double getMonthlyIncome() const;

    // Setters
    void setProfileId(int id);
    void setTypeProfile(const std::string& profileType);
    void setMonthlyIncome(double monthlyIncome);
};

#endif

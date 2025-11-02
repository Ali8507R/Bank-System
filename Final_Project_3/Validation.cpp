#include "Validation.h"
#include <cctype>   // for isalpha

bool Validation::ValidateName(string name) {
    if (name.size() < 5 || name.size() > 20) {
        return false;
    }
    for (int i = 0; i < name.size(); i++) {
        if (!(isalpha(name[i]) || name[i] == ' ')) {
            return false;
        }
    }
    return true;
}

bool Validation::ValidatePassword(string password) {
    if (password.size() < 8 || password.size() > 20) {
        return false;
    }
    return true;
}

bool Validation::ValidateBalance(double balance) {
    return balance >= 1500;
}

bool Validation::ValidateSalary(double salary) {
    return salary >= 5000;
}

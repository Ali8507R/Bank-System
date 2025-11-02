#pragma once
#include "Employee.h"

class Admin : public Employee {
public:
    Admin();
    Admin(const string& name, int id, const string& password, double salary);
};

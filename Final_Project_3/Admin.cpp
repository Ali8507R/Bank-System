#include "Admin.h"

Admin::Admin() : Employee() {}
Admin::Admin(const string& name, int id, const string& password, double salary)
    : Employee(name, id, password, salary) {
}

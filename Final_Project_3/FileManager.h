#pragma once
#include <vector>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
using namespace std;

class FileManager {
public:
    static vector<Client> getAllClients();
    static vector<Employee> getAllEmployees();
    static vector<Admin> getAllAdmins();

    static void updateClients(const vector<Client>& clients);
    static void updateEmployees(const vector<Employee>& employees);
    static void updateAdmins(const vector<Admin>& admins);

    static void removeAllClients();
    static void removeAllEmployees();
    static void removeAllAdmins();
};

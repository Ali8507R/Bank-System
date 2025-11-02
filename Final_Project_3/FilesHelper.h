#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
using namespace std;

class FilesHelper {
public:
    static void saveClient(const Client& client);
    static void saveEmployee(const string& fileName, const string& lastIdFile, const Employee& emp);
    static void saveAdmin(const string& fileName, const string& lastIdFile, const Admin& admin);

    static vector<Client> getClients();
    static vector<Employee> getEmployees();
    static vector<Admin> getAdmins();

    static void clearFile(const string& fileName, const string& lastIdFile);
};

#include <iostream>
#include <string>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "Globals.h"
#include "FileManager.h"
#include "Screens.h"
#include "AdminManager.h"
#include "EmployeeManager.h"
#include "ClientManager.h"
#include "FilesHelper.h"
using namespace std;

int main() {
     
    FileManager::getAllClients();
    FileManager::getAllEmployees();
    FileManager::getAllAdmins();
       
     
    vector<Admin> adminsList = FileManager::getAllAdmins();
    adminsList.push_back(Admin("AliMohamed", 1, "A12345678910", 20000.0));
    FileManager::updateAdmins(adminsList);
    FileManager::getAllAdmins();


    Screens::welcome();

    int choice;
    do {
        Screens::loginOptions();
        choice = Screens::loginAs();

        if (choice == 1) {
            cout << "\n=== Admin Login ===\n";

            int id;
            string pass;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Password: ";
            cin >> pass;

            Admin* admin = AdminManager::login(id, pass);
            if (admin) {
                bool stay = true;
                while (stay) stay = AdminManager::AdminOptions(admin);
            }
        }

        else if (choice == 2) {
            cout << "\n=== Employee Login ===\n";

            int id;
            string pass;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Password: ";
            cin >> pass;

            Employee* emp = EmployeeManager::login(id, pass);
            if (emp) {
                bool stay = true;
                while (stay) stay = EmployeeManager::employeeOptions(emp);
            }
        }

        else if (choice == 3) {
            cout << "\n=== Client Login ===\n";

            int id;
            string pass;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Password: ";
            cin >> pass;

            Client* client = ClientManager::login(id, pass);
            if (client) {
                bool stay = true;
                while (stay) stay = ClientManager::clientOptions(client);
            }
        }

        else if (choice == 0) {
            Screens::logout();
        }

        else {
            Screens::invalid(choice);
        }

    } while (choice != 0);

    cout << "\nProgram ended successfully.\n";
    return 0;
}

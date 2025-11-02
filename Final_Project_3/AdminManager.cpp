#pragma once
#include "AdminManager.h"
#include "EmployeeManager.h"
#include "FileManager.h"
#include "Globals.h"
#include "FilesHelper.h"
#include <iostream>
using namespace std;

void AdminManager::printEmployeeMenu() {
    cout << "\n========= ADMIN MENU =========\n";
    cout << "1. List All Employees\n";
    cout << "2. Add New Employee\n";
    cout << "3. Remove All Employees\n";
    cout << "4. View All Clients\n";
    cout << "5. Add New Client\n";
    cout << "6. Clear All Clients\n";
    cout << "7. Log Out\n";
    cout << "=================================\n";
}

Admin* AdminManager::login(int id, string password) {
    for (auto& a : allAdmins) {
        if (a.getId() == id && a.getPassword() == password) {
            cout << "\nAdmin login successful. Welcome " << a.getName() << ".\n";
            return &a;
        }
    }
    cout << "\nInvalid admin credentials.\n";
    return nullptr;
}

bool AdminManager::AdminOptions(Admin* admin) {
    int choice;
    do {
        printEmployeeMenu();
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "\n=== Employees List ===\n";
            for (auto& e : allEmployees)
                e.display();
            break;

        case 2: {
            string name, pass;
            double salary;
            cout << "\nEnter Employee Name: ";
            cin >> name;
            cout << "Enter Password: ";
            cin >> pass;
            cout << "Enter Salary: ";
            cin >> salary;

            Employee newEmp(name, FilesHelper::getEmployees().size() + 1, pass, salary);
            allEmployees.push_back(newEmp);
            FileManager::updateEmployees(allEmployees);
            cout << "Employee added successfully.\n";
            break;
        }

        case 3:
            FileManager::removeAllEmployees();
            allEmployees.clear();
            cout << "All employees removed.\n";
            break;

        case 4:
            cout << "\n=== Clients List ===\n";
            for (auto& c : allClients)
                c.display();
            break;

        case 5: {
            string name, pass;
            double balance;
            cout << "\nEnter Client Name: ";
            cin >> name;
            cout << "Enter Password: ";
            cin >> pass;
            cout << "Enter Balance: ";
            cin >> balance;

            Client newClient(name, FilesHelper::getClients().size() + 1, pass, balance);
            allClients.push_back(newClient);
            FileManager::updateClients(allClients);
            cout << "Client added successfully.\n";
            break;
        }

        case 6:
            FileManager::removeAllClients();
            allClients.clear();
            cout << "All clients removed.\n";
            break;

        case 7:
            cout << "\nLogging out...\n";
            return false;

        default:
            cout << "Invalid option. Please try again.\n";
        }

        cout << "---------------------------------\n";
    } while (true);
}

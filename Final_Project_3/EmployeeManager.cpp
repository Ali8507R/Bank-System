#pragma once
#include "EmployeeManager.h"
#include "FilesHelper.h"
#include "Globals.h"
#include <iostream>
#include <algorithm>
using namespace std;

void EmployeeManager::printEmployeeMenu() {
    cout << "\n========= EMPLOYEE MENU =========\n";
    cout << "1. Add New Client\n";
    cout << "2. List All Clients\n";
    cout << "3. Search For Client\n";
    cout << "4. Edit Client Info\n";
    cout << "5. Log Out\n";
    cout << "=================================\n";
}

void EmployeeManager::newClient(Employee* employee) {
    string name, pass;
    int id;
    double balance;

    cout << "\nEnter Client ID, Name, Password, and Balance: ";
    cin >> id >> name >> pass >> balance;

    Client c(name, id, pass, balance);
    employee->addClient(c);

    cout << "Client added successfully.\n";
}

void EmployeeManager::listAllClients(Employee* employee) {
    employee->listClient(); // التنسيق داخل الدالة نفسها
}


void EmployeeManager::searchForClient(Employee* employee) {
    int id;
    cout << "\nEnter Client ID: ";
    cin >> id;

    Client* c = employee->searchClient(id);
    if (c) {
        cout << "\nClient found:\n";
        c->display();
    }
    else {
        cout << "Client not found.\n";
    }
}

void EmployeeManager::editClientInfo(Employee* employee) {
    int id;
    string name, pass;
    double balance;

    cout << "\nEnter Client ID to edit: ";
    cin >> id;
    cout << "Enter New Name, Password, and Balance: ";
    cin >> name >> pass >> balance;

    employee->editClient(id, name, pass, balance);
    cout << "Client info updated successfully.\n";
}

Employee* EmployeeManager::login(int id, string password) {
    static vector<Employee> allEmployees = FilesHelper::getEmployees();

    for (auto& e : allEmployees) {
        string filePassword = e.getPassword();

        // Remove unwanted characters
        filePassword.erase(remove(filePassword.begin(), filePassword.end(), '\r'), filePassword.end());
        filePassword.erase(remove(filePassword.begin(), filePassword.end(), '\n'), filePassword.end());
        filePassword.erase(remove(filePassword.begin(), filePassword.end(), ' '), filePassword.end());

        if (e.getId() == id && filePassword == password) {
            cout << "\nLogin successful. Welcome " << e.getName() << "\n";
            return &e;
        }
    }

    cout << "Invalid ID or password.\n";
    return nullptr;
}

bool EmployeeManager::employeeOptions(Employee* employee) {
    if (employee == nullptr) return false;

    int choice;
    do {
        printEmployeeMenu();
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: newClient(employee); break;
        case 2: listAllClients(employee); break;
        case 3: searchForClient(employee); break;
        case 4: editClientInfo(employee); break;
        case 5:
            cout << "\nLogging out...\n";
            return false;
        default:
            cout << "Invalid option. Please try again.\n";
        }

    } while (true);
}

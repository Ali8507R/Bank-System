#include "FileManager.h"
#include <fstream>
#include "Globals.h"
#include <sstream>

vector<Client> FileManager::getAllClients() {
    allClients.clear();
    ifstream file("Clients.txt");
    int id; string name, pass; double balance;
    while (file >> id >> name >> pass >> balance)
        allClients.push_back(Client(name, id, pass, balance));
    file.close();
    return allClients;
}


vector<Employee> FileManager::getAllEmployees() {
    allEmployees.clear();
    ifstream file("Employees.txt");
    int id; string name, pass; double salary;
    while (file >> id >> name >> pass >> salary)
        allEmployees.push_back(Employee(name, id, pass, salary));
    file.close();
    return allEmployees;
}

vector<Admin> FileManager::getAllAdmins() {
    allAdmins.clear();  

    ifstream file("Admins.txt");
    int id;
    string name, pass;
    double salary;

    while (file >> id >> name >> pass >> salary) {
        allAdmins.push_back(Admin(name, id, pass, salary));
    }

    file.close();
    return allAdmins;
}


//vector<Admin> FileManager::getAllAdmins() {
//    vector<Admin> admins;
//    ifstream file("Admins.txt");
//    int id;
//    string name, pass;
//    double salary;
//
//    while (file >> id >> name >> pass >> salary) {
//        admins.push_back(Admin(name, id, pass, salary));
//    }
//
//    file.close();
//    return admins;
//}

void FileManager::updateClients(const vector<Client>& clients) {
    ofstream file("Clients.txt", ios::trunc);
    for (const auto& c : clients) {
        file << c.getId() << " " << c.getName() << " " << c.getPassword() << " " << c.getBalance() << "\n";
    }
    file.close();
}

void FileManager::updateEmployees(const vector<Employee>& employees) {
    ofstream file("Employees.txt", ios::trunc);
    for (const auto& e : employees) {
        file << e.getId() << " " << e.getName() << " " << e.getPassword() << " " << e.getSalary() << "\n";
    }
    file.close();
}

void FileManager::updateAdmins(const vector<Admin>& admins) {
    ofstream file("Admins.txt", ios::trunc);
    for (const auto& a : admins) {
        file << a.getId() << " " << a.getName() << " " << a.getPassword() << " " << a.getSalary() << "\n";
    }
    file.close();
}

void FileManager::removeAllClients() {
    ofstream("Clients.txt", ios::trunc).close();
}

void FileManager::removeAllEmployees() {
    ofstream("Employees.txt", ios::trunc).close();
}

void FileManager::removeAllAdmins() {
    ofstream("Admins.txt", ios::trunc).close();
}



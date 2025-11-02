#include "FilesHelper.h"
#include <fstream>
using namespace std;

void FilesHelper::saveClient(const Client& client) {
    ofstream file("Clients.txt", ios::app);
    if (file.is_open()) {
        file << client.getId() << " "
            << client.getName() << " "
            << client.getPassword() << " "
            << client.getBalance() << "\n";
        file.close();
    }
}

void FilesHelper::saveEmployee(const string& fileName, const string& lastIdFile, const Employee& emp) {
    ofstream file(fileName, ios::app);
    if (file.is_open()) {
        file << emp.getId() << " "
            << emp.getName() << " "
            << emp.getPassword() << " "
            << emp.getSalary() << "\n";
        file.close();
    }
    ofstream idFile(lastIdFile);
    if (idFile.is_open()) {
        idFile << emp.getId();
        idFile.close();
    }
}

void FilesHelper::saveAdmin(const string& fileName, const string& lastIdFile, const Admin& admin) {
    ofstream file(fileName, ios::app);
    if (file.is_open()) {
        file << admin.getId() << " "
            << admin.getName() << " "
            << admin.getPassword() << " "
            << admin.getSalary() << "\n";
        file.close();
    }
    ofstream idFile(lastIdFile);
    if (idFile.is_open()) {
        idFile << admin.getId();
        idFile.close();
    }
}

vector<Client> FilesHelper::getClients() {
    vector<Client> clients;
    ifstream file("Clients.txt");
    if (file.is_open()) {
        int id; string name, pass; double balance;
        while (file >> id >> name >> pass >> balance) {
            clients.push_back(Client(name, id, pass, balance)); 
        }
        file.close();
    }
    return clients;
}

vector<Employee> FilesHelper::getEmployees() {
    vector<Employee> employees;
    ifstream file("Employees.txt");
    if (file.is_open()) {
        int id; string name, pass; double salary;
        while (file >> id >> name >> pass >> salary) {
            employees.push_back(Employee(name, id, pass, salary)); 
        }
        file.close();
    }
    return employees;
}

vector<Admin> FilesHelper::getAdmins() {
    vector<Admin> admins;
    ifstream file("Admins.txt");
    if (file.is_open()) {
        int id; string name, pass; double salary;
        while (file >> id >> name >> pass >> salary) {
            admins.push_back(Admin(name, id, pass, salary)); 
        }
        file.close();
    }
    return admins;
}

void FilesHelper::clearFile(const string& fileName, const string& lastIdFile) {
    ofstream clear(fileName, ios::trunc);
    clear.close();
    ofstream reset(lastIdFile);
    if (reset.is_open()) {
        reset << 0;
        reset.close();
    }
}

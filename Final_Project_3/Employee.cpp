#include "Employee.h"
#include "FileManager.h"   
#include <iostream>
#include "Globals.h"
using namespace std;

Employee::Employee() : Person(), salary(0.0) {}
Employee::Employee(const string& name, int id, const string& password, double salary)
    : Person(name, id, password), salary(salary) {
}



void Employee::setSalary(double salary) { this->salary = salary; }
double Employee::getSalary() const { return salary; }

void Employee::display() const {
    Person::display();
    cout << "Salary: " << salary << "\n";
}

//void Employee::addClient(const Client& client) {
//    clients.push_back(client);
//}
void Employee::addClient(const Client& client) {
    clients.push_back(client);          // يضيف للـ local list بتاعة الموظف
    allClients.push_back(client);       // يضيف كمان للـ global list
    FileManager::updateClients(allClients);  // يحفظ التحديث في Clients.txt
}

//Client* Employee::searchClient(int id) {
//    for (auto& c : clients) {
//        if (c.getId() == id) return &c;
//    }
//    return nullptr;
//}
Client* Employee::searchClient(int id) {
    static vector<Client> updatedClients = FileManager::getAllClients(); // تحميل أحدث بيانات
    for (auto& c : updatedClients) {
        if (c.getId() == id)
            return &c;
    }
    return nullptr;
}


//void Employee::listClient() const {
//    for (const auto& c : clients) c.display();
//}
void Employee::listClient() const {
    vector<Client> updatedClients = FileManager::getAllClients();  // تحميل العملاء من الملف

    cout << "\n===== All Clients =====\n";

    for (const auto& c : updatedClients) {
        c.display();
        cout << "--------------------------\n";
    }

    cout << "=========================\n";
}




void Employee::editClient(int id, const string& name, const string& password, double balance) {
    bool found = false;
    for (auto& c : allClients) {
        if (c.getId() == id) {
            c.setName(name);
            c.setPassword(password);
            c.setBalance(balance);
            found = true;
            break;
        }
    }

    if (found) {
        FileManager::updateClients(allClients);  // تحديث الملف بعد التعديل
        cout << "Client info updated.\n";
    }
    else {
        cout << "Client not found.\n";
    }
}


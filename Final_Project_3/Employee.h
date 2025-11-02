#pragma once
#include "Person.h"
#include "Client.h"
#include <vector>
using namespace std;

class Employee : public Person {
protected:
    double salary;
    vector<Client> clients;

public:
    Employee();
    Employee(const string& name, int id, const string& password, double salary);

    void setSalary(double salary);
    double getSalary() const;

    void display() const override;

    // client management
    void addClient(const Client& client);
    Client* searchClient(int id);
    void listClient() const;
    void editClient(int id, const string& name, const string& password, double balance);
};

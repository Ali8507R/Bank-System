#include "Person.h"
#include <iostream>
#include "Validation.h"
using namespace std;

Person::Person() : name(""), id(0), password("") {}
Person::Person(const string& name, int id, const string& password) {
    setName(name);
    setId(id);
    setPassword(password);
}

void Person::setName(const string& name) {
    this->name = name;   
}


void Person::setId(int id) { this->id = id; }
void Person::setPassword(const string& password) {
    if (Validation::ValidatePassword(password)) this->password = password;
    else {
        // cout << "Invalid password\n";
    }
}

string Person::getName() const { return name; }
int Person::getId() const { return id; }
string Person::getPassword() const { return password; }

void Person::display() const {
    cout << "Name: " << name << "\n";
    cout << "Id: " << id << "\n";
    cout << "Password: " << password << "\n";
}

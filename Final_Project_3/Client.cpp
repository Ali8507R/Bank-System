#include "Client.h"
#include <iostream>
#include "Validation.h"
using namespace std;

Client::Client() : Person(), balance(0.0) {}
Client::Client(const string& name, int id, const string& password, double balance)
    : Person(name, id, password), balance(0.0) {
    setBalance(balance);
}

void Client::setBalance(double balance) {
    if (Validation::ValidateBalance(balance)) this->balance = balance;
    else this->balance = 0.0;
}

double Client::getBalance() const { return balance; }

void Client::display() const {
    Person::display();
    cout << "Balance: " << balance << "\n";
}

void Client::deposit(double amount) {
    balance += amount;
    cout << "\nSuccessful transaction.\n";
}

void Client::withdraw(double amount) {
    if (amount <= balance) {
        balance -= amount;
        cout << "\nSuccessful transaction.\n";
    }
    else {
        cout << "\nAmount Exceeded.\n";
    }
}

void Client::transferTo(double amount, Client& recipient) {
    if (amount <= balance) {
        balance -= amount;
        recipient.balance += amount;
        cout << "\nSuccessful transaction.\n";
    }
    else {
        cout << "\nAmount Exceeded.\n";
    }
}

void Client::checkBalance() const {
    cout << "Balance: " << balance << "\n";
}

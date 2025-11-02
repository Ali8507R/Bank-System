#pragma once
#include "Person.h"

class Client : public Person {
private:
    double balance;

public:
    Client();
    Client(const string& name, int id , const string& password, double balance);

    void setBalance(double balance);
    double getBalance() const;

    void display() const override;
    void deposit(double amount);
    void withdraw(double amount);
    void transferTo(double amount, Client& recipient);
    void checkBalance() const;
};

#pragma once
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int id;
    string password;

public:
    Person();
    Person(const string& name, int id, const string& password);

    // setters
    void setName(const string& name);
    void setId(int id);
    void setPassword(const string& password);

    // getters (important: const)
    string getName() const;
    int getId() const;
    string getPassword() const;

    virtual void display() const;
    virtual ~Person() = default;
};

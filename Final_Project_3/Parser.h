#pragma once
#include <string>
#include <vector>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"

using namespace std;

class Parser {
private:
    static vector<string> split(string line);

public:
    // id&name&Password&balance
    static Client parseToClient(string line);
    static Employee parseToEmployee(string line);
    static Admin parseToAdmin(string line);
};

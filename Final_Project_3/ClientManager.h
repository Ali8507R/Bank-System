#pragma once
#include <iostream>
#include <string>
#include <algorithm>
#include "Client.h"
#include "FileManager.h"
#include "Globals.h"
using namespace std;

class ClientManager {
public:

    static void printClientMenu() {
        cout << "\n========= CLIENT MENU =========\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Update Password\n";
        cout << "5. Log Out\n";
        cout << "=================================\n";
    }

    static void updatePassword(Client* client) {
        string newPass;
        cout << "Enter new password: ";
        cin >> newPass;
        client->setPassword(newPass);
        cout << "Password updated successfully.\n";
    }

    static Client* login(int id, string password) {
        for (auto& c : allClients) {
            string filePassword = c.getPassword();

            filePassword.erase(remove(filePassword.begin(), filePassword.end(), '\r'), filePassword.end());
            filePassword.erase(remove(filePassword.begin(), filePassword.end(), '\n'), filePassword.end());
            filePassword.erase(remove(filePassword.begin(), filePassword.end(), ' '), filePassword.end());

            if (c.getId() == id && filePassword == password) {
                cout << "\nLogin successful. Welcome " << c.getName() << ".\n";
                return &c;
            }
        }

        cout << "Invalid ID or password.\n";
        return nullptr;
    }

    static bool clientOptions(Client* client) {
        if (client == nullptr) return false;

        int choice;
        do {
            printClientMenu();
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice) {
            case 1:
                client->checkBalance();
                break;
            case 2: {
                double amount;
                cout << "Enter amount to deposit: ";
                cin >> amount;
                client->deposit(amount);
                FileManager::updateClients(allClients); 
                break;
            }

            case 3: {
                double amount;
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                client->withdraw(amount);
                FileManager::updateClients(allClients);  
                break;
            }

            case 4:
                updatePassword(client);
                FileManager::updateClients(allClients);  
                break;

            case 5:
                cout << "\nLogging out...\n";
                return false;
            default:
                cout << "Invalid option. Please try again.\n";
            }

            cout << "---------------------------------\n";
        } while (true);
    }
};

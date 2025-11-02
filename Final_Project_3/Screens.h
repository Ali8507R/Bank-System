#pragma once
#include <iostream>
#include <string>
#include <windows.h> 
using namespace std;

class Screens {
public:
    static void asciiWelcome() {
        cout << "\n";
        cout << "##      ## ######## ##       ######   #######  ##     ## ########        ########      #######   " << endl;
        cout << "##  ##  ## ##       ##      ##    ## ##     ## ###   ### ##                 ##        ##     ##  " << endl;
        cout << "##  ##  ## ##       ##      ##       ##     ## #### #### ##                 ##        ##     ## " << endl;
        cout << "##  ##  ## ######   ##      ##       ##     ## ## ### ## ######             ##        ##     ## " << endl;
        cout << "##  ##  ## ##       ##      ##       ##     ## ##     ## ##                 ##        ##     ## " << endl;
        cout << "##  ##  ## ##       ##      ##    ## ##     ## ##     ## ##                 ##        ##     ## " << endl;
        cout << " ###  ###  ######## ########  ######   #######  ##     ## ########          ##         #######  " << endl;
        cout << "\n";
        cout << "    AAA        LL            EEEEEEEE        XX       XX      BBBBBBB       AAA       NNN   NN   KKK  KK \n";
        cout << "   AAAAA       LL            EE               XX     XX       BB    BB     AAAAA      NNNN  NN   KK  KK  \n";
        cout << "  AA   AA      LL            EE                XX   XX        BB    BB    AA   AA     NN NN NN   KK KK   \n";
        cout << "  AAAAAAA      LL            EEEEE               XXX          BBBBBB      AAAAAAA     NN  NNNN   KKKK    \n";
        cout << "  AA   AA      LL            EE                 XX  XX        BB    BB   AA     AA    NN   NNN   KK KK   \n";
        cout << "  AA   AA      LL            EE                XX    XX       BB    BB   AA     AA    NN   NNN   KK  KK  \n";
        cout << "  AA   AA      LLLLLLLL      EEEEEEEE         XX       XX     BBBBBBB   AA       AA   NN   NNN   KK   KK \n";

        cout << "\n";
        cout << "\n\n\t\tWELCOME TO ALEX BANK SYSTEM\n\n";

        Sleep(4000); 
        system("cls"); 
    }

    static void welcome() {
        asciiWelcome(); 
        cout << "==============================" << endl;
        cout << "      Welcome to Alex Bank    " << endl;
        cout << "==============================" << endl;
        cout << "Welcome to our Banking System!" << endl;
    }

    static void loginOptions() {
        cout << "\nLogin Options:" << endl;
        cout << "1. Admin" << endl;
        cout << "2. Employee" << endl;
        cout << "3. Client" << endl;
        cout << "0. Exit" << endl;
    }

    static int loginAs() {
        int choice;
        cout << "Enter your choice: ";
        cin >> choice;
        return choice;
    }

    static void invalid(int c) {
        cout << "Invalid choice: " << c << ". Please try again!" << endl;
    }

    static void logout() {
        cout << "You have successfully logged out." << endl;
    }

    static void loginScreen(int c) {
        switch (c) {
        case 1:
            cout << "Admin Login Screen" << endl;
            break;
        case 2:
            cout << "Employee Login Screen" << endl;
            break;
        case 3:
            cout << "Client Login Screen" << endl;
            break;
        case 0:
            logout();
            break;
        default:
            invalid(c);
            break;
        }
    }

    static void runApp() {
        welcome();
        int choice;
        do {
            loginOptions();
            choice = loginAs();
            loginScreen(choice);
        } while (choice != 0);
    }
};

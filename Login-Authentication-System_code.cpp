#include <iostream>
#include <string>
#include <limits>

using namespace std;

int getValidChoice();

int main()
{
    const string correctUsername = "admin";
    const string correctPassword = "Secure123!";

    string username;
    string password;

    int attempts = 0;
    bool loginSuccess = false;

    cout << "=================================\n";
    cout << "   LOGIN AUTHENTICATION SYSTEM\n";
    cout << "=================================\n";

    while (attempts < 3)
    {
        cout << "\nUsername: ";
        cin >> username;

        cout << "Password: ";
        cin >> password;

        if (username.empty() || password.empty())
        {
            cout << "\nUsername and Password cannot be empty.\n";
            continue;
        }

        if (username == correctUsername &&
            password == correctPassword)
        {
            loginSuccess = true;
            break;
        }

        attempts++;

        cout << "\nInvalid Username or Password\n";
        cout << "Remaining Attempts: "
             << (3 - attempts) << endl;
    }

    if (!loginSuccess)
    {
        cout << "\n=================================\n";
        cout << "ACCOUNT LOCKED\n";
        cout << "Too many failed login attempts.\n";
        cout << "=================================\n";
        return 0;
    }

    cout << "\n=================================\n";
    cout << "LOGIN SUCCESSFUL\n";
    cout << "Welcome, " << username << "!\n";
    cout << "=================================\n";

    int choice;

    do
    {
        cout << "\n========== DASHBOARD ==========\n";
        cout << "1. View Account Info\n";
        cout << "2. Security Status\n";
        cout << "3. Logout\n";
        cout << "===============================\n";
        cout << "Enter Choice: ";

        choice = getValidChoice();

        switch (choice)
        {
        case 1:
            cout << "\nUsername: "
                 << correctUsername << endl;
            break;

        case 2:
            cout << "\nSecurity Status: Protected\n";
            cout << "Authentication Enabled\n";
            break;

        case 3:
            cout << "\nLogging out...\n";
            break;

        default:
            cout << "\nInvalid Choice.\n";
        }

    } while (choice != 3);

    cout << "\nThank you for using the system.\n";

    return 0;
}

int getValidChoice()
{
    int choice;

    while (!(cin >> choice))
    {
        cout << "Invalid input! Enter a number: ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return choice;
}
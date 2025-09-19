#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string username, password;
    cout << "\n=== Registration ===" << endl;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;


    ifstream infile("users.txt");
    string u, p;
    while (infile >> u >> p) {
        if (u == username) {
            cout << "Username already exists. Try a different one.\n";
            infile.close();
            return;
        }
    }
    infile.close();

    
    ofstream outfile("users.txt", ios::app);
    outfile << username << " " << password << endl;
    outfile.close();

    cout << "Registration successful!\n";
}

void loginUser() {
    string username, password;
    cout << "\n=== Login ===" << endl;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream infile("users.txt");
    string u, p;
    bool found = false;
    while (infile >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }
    infile.close();

    if (found)
        cout << "Login successful! Welcome, " << username << ".\n";
    else
        cout << "Invalid username or password.\n";
}

int main() {
    int choice;
    cout << "====== Login & Registration System ======\n";
    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            registerUser();
            break;
        case 2:
            loginUser();
            break;
        default:
            cout << "Invalid choice.\n";
    }

    return 0;
}

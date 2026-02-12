#include <iostream>
#include <fstream>
using namespace std;

void registerUser() {
    string user, pass;
    cout << "Enter username: ";
    cin >> user;
    cout << "Enter password: ";
    cin >> pass;

    ofstream file("users.txt", ios::app);
    file << user << " " << pass << endl;
    file.close();

    cout << "Registration successful!\n";
}

void loginUser() {
    string user, pass, u, p;
    cout << "Enter username: ";
    cin >> user;
    cout << "Enter password: ";
    cin >> pass;

    ifstream file("users.txt");
    while (file >> u >> p) {
        if (u == user && p == pass) {
            cout << "Login successful!\n";
            file.close();
            return;
        }
    }
    file.close();
    cout << "Invalid username or password!\n";
}

int main() {
    int choice;
    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    if (choice == 1)
        registerUser();
    else if (choice == 2)
        loginUser();
    else
        cout << "Invalid choice";

    return 0;
}

#include <bits/stdc++.h>
using namespace std;

map<string,string> users;

bool registerUser(const string& username, const string& password) {
    if (users.find(username) != users.end()) return false;
    users[username] = password;
    return true;
}

bool loginUser(const string& username, const string& password) {
    if (users.find(username) == users.end()) return false;
    return users[username] == password;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int choice;
    string user, pass;

    while (true) {
        cout << "\n1. Register\n2. Login\n3. Exit\nEnter choice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Enter username: ";
            cin >> user;
            cout << "Enter password: ";
            cin >> pass;
            if (registerUser(user, pass)) cout << "Registration successful\n";
            else cout << "Username already exists\n";
        } 
        else if (choice == 2) {
            cout << "Enter username: ";
            cin >> user;
            cout << "Enter password: ";
            cin >> pass;
            if (loginUser(user, pass)) cout << "Login successful\n";
            else cout << "Invalid username or password\n";
        } 
        else if (choice == 3) break;
        else cout << "Invalid choice\n";
    }
    return 0;
}

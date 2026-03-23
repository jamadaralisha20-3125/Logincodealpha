#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function to check if username already exists
bool userExists(string username) {
    ifstream file("users.txt");
    string u, p;

    while (file >> u >> p) {
        if (u == username) {
            return true;
        }
    }
    return false;
}

// Registration Function
void registerUser() {
    string username, password;

    cout << "\n--- Registration ---\n";
    cout << "Enter Username: ";
    cin >> username;

    // Check duplicate username
    if (userExists(username)) {
        cout << "? Username already exists! Try another.\n";
        return;
    }

    cout << "Enter Password: ";
    cin >> password;

    // Save to file
    ofstream file("users.txt", ios::app);
    file << username << " " << password << endl;

    cout << " Registration Successful!\n";
}

// Login Function
void loginUser() {
    string username, password;
    string u, p;
    bool found = false;

    cout << "\n--- Login ---\n";
    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;

    ifstream file("users.txt");

    while (file >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "? Login Successful! Welcome " << username << endl;
    } else {
        cout << "? Invalid Username or Password!\n";
    }
}

// Main Menu
int main() {
    int choice;

    do {
        cout << "\n===== LOGIN SYSTEM =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerUser();
                break;
            case 2:
                loginUser();
                break;
            case 3:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 3);

    return 0;
}

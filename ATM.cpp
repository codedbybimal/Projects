#include <iostream>
#include <string>
using namespace std;

class ATM {
private:
    string userName;
    int pin;
    double balance;

public:
    // Constructor
    ATM(string name, int p, double bal) {
        userName = name;
        pin = p;
        balance = bal;
    }

    // PIN Verification
    bool verifyPin(int enteredPin) {
        return enteredPin == pin;
    }

    // Show Menu
    void showMenu() {
        int choice;
        do {
            cout << "\n===== ATM MENU =====" << endl;
            cout << "1. Check Balance" << endl;
            cout << "2. Deposit Money" << endl;
            cout << "3. Withdraw Money" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    checkBalance();
                    break;
                case 2:
                    deposit();
                    break;
                case 3:
                    withdraw();
                    break;
                case 4:
                    cout << "Thank you for using ATM. Goodbye!" << endl;
                    break;
                default:
                    cout << "Invalid choice! Try again." << endl;
            }
        } while (choice != 4);
    }

    void checkBalance() {
        cout << "Your current balance is: $" << balance << endl;
    }

    void deposit() {
        double amount;
        cout << "Enter amount to deposit: $";
        cin >> amount;
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful! New balance: $" << balance << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw() {
        double amount;
        cout << "Enter amount to withdraw: $";
        cin >> amount;
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful! Remaining balance: $" << balance << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }
};

// Main function
int main() {
    string name;
    int pin;

    cout << "=== Welcome to ATM System ===" << endl;
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Set a 4-digit PIN: ";
    cin >> pin;

    ATM user(name, pin, 1000.00); // Initial balance $1000

    cout << "\nLogin to continue." << endl;
    int enteredPin;
    cout << "Enter your PIN: ";
    cin >> enteredPin;

    if (user.verifyPin(enteredPin)) {
        cout << "Login successful. Welcome, " << name << "!" << endl;
        user.showMenu();
    } else {
        cout << "Incorrect PIN! Access denied." << endl;
    }

    return 0;
}

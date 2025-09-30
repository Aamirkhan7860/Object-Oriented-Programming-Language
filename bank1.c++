#include <iostream>
#include <string>
#include <cctype> 

using namespace std;

string storedPIN = "1234";
double balance = 1000.00;

bool isNum(const string& str) {
    for (char c : str) {
        if (!isdigit(c)) return false;
    }
    return !str.empty();
}

void displayMenu() {
    cout << "\n--- ATM MENU ---\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Exit\n";
    cout << "Choose an option: ";
}

int main() {
    string enteredPIN;
    cout << "Enter your 4-digit PIN: ";
    cin >> enteredPIN;

    if (enteredPIN != storedPIN) {
        cout << "Incorrect PIN. Access Denied.\n";
        return 0;
    }

    int choice;
    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Current Balance: $" << balance << "\n";
                break;

            case 2: {
                double deposit;
                cout << "Enter amount to deposit: ";
                cin >> deposit;
                if (deposit > 0) {
                    balance += deposit;
                    cout << "Deposit successful. New Balance: $" << balance << "\n";
                } else {
                    cout << "Invalid deposit amount.\n";
                }
                break;
            }

            case 3: {
                string withdrawInput;
                cout << "Enter amount to withdraw: ";
                cin >> withdrawInput;

                if (isNum(withdrawInput)) {
                    cout << "Invalid input. Please enter a numeric amount.\n";
                    break;
                }

                double withdrawAmount = stod(withdrawInput);
                if (withdrawAmount <= 0) {
                    cout << "Amount must be greater than zero.\n";
                } else if (withdrawAmount > balance) {
                    cout << "Insufficient balance.\n";
                } else {
                    balance -= withdrawAmount;
                    cout << "Withdrawal successful. New Balance: $" << balance << "\n";
                }
                break;
            }

            case 4:
                cout << "Thank you for using the ATM. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
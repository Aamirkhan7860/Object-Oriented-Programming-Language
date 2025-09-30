#include<iostream>
#include<string>

using namespace std;

string storedPIN = "7860";
double balance = 10000.0;

void displayMenu() 
{
    cout << "\n--- ATM MENU ---\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdrawal Money\n";
    cout << "4. Exit\n";
    cout << "Choose an option: ";
}

int main() 
{
    string enteredPIN;
    cout << "Enter your 4 digit PIN: ";
    cin >> enteredPIN;

    if (enteredPIN != storedPIN) 
    {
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
                cout << "Enter the amount to deposit: $";
                cin >> deposit;
                if (deposit > 0) {
                    balance += deposit;
                    cout << "Deposit successful. New Balance: $" << balance << endl;
                } else {
                    cout << "Invalid deposit amount.\n";
                }
                break;
            }

            case 3: {
                double withdraw;
                cout << "Enter the amount to withdraw: $";
                cin >> withdraw;
                if (withdraw < 0) {
                    cout << "Don't try to hack us!!\n";
                } else if (withdraw > balance) {
                    cout << "Insufficient balance.\n";
                } else {
                    balance -= withdraw;
                    cout << "Withdrawal Successful. New Balance: $" << balance << endl;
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

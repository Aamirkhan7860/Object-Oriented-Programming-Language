#include<iostream>
#include<string>MD
using namespace std;

class Atm {
private:
    string username;
    int pin;
    double balance;

public:
    Atm(string name, int userpin) {
        username = name;
        pin = userpin;
        balance = 0.0;
    }

    bool verifypin(int enterpin) {
        return enterpin == pin;
    }

    void deposit(double amount) {
        if(amount > 0) {
            balance = balance + amount;
            cout << "Amount deposited successfully. New balance: $" << balance << endl;
        } else {
            cout << "Invalid deposit amount" << endl;
        }
    }

    void widthraw(double amount) {
        if(amount <= balance) {
            balance = balance - amount;
            cout << "Withdrawal successful. Remaining balance: $" << balance << endl;
        } else {
            cout << "Insufficient balance. Withdrawal failed" << endl;
        }
    }

    void checkbalance() {
        cout << "Current balance: $" << balance << endl;
    }

    void welcome() {
        cout << "Welcome, " << username << endl;
    }
};

int main()
 {
    string name;
    int pin;
    cout << "Enter to HDFC bank machine" << endl;
    cout << "Enter your name" << endl;
    getline(cin, name);
    cout << "Set your 4-digit pin: ";
    cin >> pin;

    Atm userAtm(name, pin);

    int enterpin;
    cout << "Enter pin to access ATM: ";
    cin >> enterpin;

    if(userAtm.verifypin(enterpin)) {
        userAtm.welcome();
        int choice;
        double amount;
        do {
            cout << "\nChoose an option:\n";
            cout << "1. Deposit money" << endl;
            cout << "2. Withdraw money" << endl;
            cout << "3. Check balance" << endl;
            cout << "4. Exit" << endl;
            cin >> choice;

            switch(choice) {
                case 1:
                    cout << "Enter the amount to deposit: $";
                    cin >> amount;
                    userAtm.deposit(amount);
                    break;
                case 2:
                    cout << "Enter the amount to withdraw: $";
                    cin >> amount;
                    userAtm.widthraw(amount);
                    break;
                case 3:
                    userAtm.checkbalance();
                    break;
                case 4:
                    cout << "Thank you for using ATM, goodbye";
                    break;
                default:
                    cout << "Invalid choice, try again";
            }
        } while(choice != 4);
    } else {
        cout << "Incorrect pin, access denied" << endl;
    }
}

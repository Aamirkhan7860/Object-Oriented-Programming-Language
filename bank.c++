#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    string name;
    int accountNumber;
    string accountType;
    float balance;

public:
    // Function to assign initial values
    void assignValues(string accHolder, int accNo, string accType, float initialBalance) {
        name = accHolder;
        accountNumber = accNo;
        accountType = accType;
        balance = initialBalance;
    }

    // Function to deposit an amount
    void deposit(float amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully.\n" << balance << endl;
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    // Function to withdraw an amount after checking the balance
    void withdraw(float amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Amount withdrawn successfully.\n" << balance << endl;
        } else {
            cout << "Insufficient balance.\n";
        }
    }

    // Function to display name and balance
    void display() const {
        cout << "Depositor Name: " << name << endl;
        cout << "Account Balance: Rs. " << balance << endl;
    }
};

// Main program to test the class
int main()
{
    BankAccount account;
    
    // Assign initial values
    account.assignValues("MD AAMIR KHAN", 786786, "Savings", 5000.0);

    // Deposit and withdraw operations
    account.deposit(1500.0);
    account.withdraw(2000.0);

    // Display account info
    account.display();

    return 0;
}

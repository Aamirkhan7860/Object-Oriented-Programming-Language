#include <iostream>
#include <string>
#include <cmath>
using namespace std;

// Base class
class account {
protected:
    string customer_name;
    int account_number;
    string type;
    double balance;

public:
    void initialize(string cname, int accno, string atype, double bal) 
    {
        customer_name = cname;
        account_number = accno;
        type = atype;
        balance = bal;
    }

    void deposit(double amount) 
    {
        balance += amount;
        cout << "Deposited: " << amount << " | New Balance: " << balance << endl;
    }

    void display_balance() 
    {
        cout << "Account Holder: " << customer_name << endl;
        cout << "Account No: " << account_number << endl;
        cout << "Type: " << type << endl;
        cout << "Balance: " << balance << endl;
    }

    void withdraw(double amount) 
    {
        if (amount > balance) 
        {
            cout << "Insufficient balance!" << endl;
        } else 
        {
            balance -= amount;
            cout << "Withdrew: " << amount << " | New Balance: " << balance << endl;
        }
    }

    double getBalance() {
        return balance;
    }
};

// Savings Account
class sav_acct : public account 
{
    double interest_rate; // yearly interest rate (e.g., 5% = 0.05)

public:
    void setInterestRate(double rate) 
    {
        interest_rate = rate;
    }

    void compute_interest(int years)
    {
        double interest = balance * pow((1 + interest_rate), years) - balance;
        balance += interest;
        cout << "Interest for " << years << " years added: " << interest << endl;
        cout << "Updated Balance: " << balance << endl;
    }
};

// Current Account
class cur_acct : public account 
{
    double min_balance;
    double penalty;

public:
    void setMinimum(double minbal, double pen) 
    {
        min_balance = minbal;
        penalty = pen;
    }

    void check_minimum_balance() 
    {
        if (balance < min_balance) 
        {
            cout << "Balance below minimum! Penalty imposed: " << penalty << endl;
            balance -= penalty;
        } else 
        {
            cout << "Balance is sufficient, no penalty." << endl;
        }
    }
};

// Main program
int main() {
    // Savings Account Example
    sav_acct s1;
    s1.initialize("Alice", 1001, "Savings", 5000);
    s1.display_balance();
    s1.deposit(2000);
    s1.withdraw(1500);
    s1.setInterestRate(0.05);
    s1.compute_interest(2);
    s1.display_balance();

    cout << "-----------------------------" << endl;

    // Current Account Example
    cur_acct c1;
    c1.initialize("Bob", 2001, "Current", 3000);
    c1.display_balance();
    c1.deposit(1000);
    c1.withdraw(2500);
    c1.setMinimum(2000, 500);
    c1.check_minimum_balance();
    c1.display_balance();

    return 0;
}

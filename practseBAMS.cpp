#include<iostream>
using namespace std;
#include<string>

class account
{
    protected:
    int accountnumber;
    string holdername;
    float balance;

    public:
    account(int an,string hn,float bal)
    {
        accountnumber=an;
        holdername=hn;
        balance=bal;
    }

    void virtual deposit(double)=0;
    void virtual withdraw(double)=0;
    void virtual displayinfo()=0;

};

class savingaccount:public account
{
    float balance;
    float si;

    public:
    void deposit(double amount)
    {
        
            balance=balance+amount;
       
        
    }

    void withdraw(double amount)
    {
        if(amount <=balance)
        {
            balance=balance-amount;
        }
        else
        {
            cout << "Insufficient balance" << endl;
        }
    }

    void display()
    {
        cout << "Account number:" << accountnumber << "Holder name:" << holdername <<
        "Balance:" << balance;
    }

    void interestrate()
    {


    }

};

class currentaccount:public account
{

};

int main()
{

    account *a;
    a->displayinfo;
    a->displayinfo

}
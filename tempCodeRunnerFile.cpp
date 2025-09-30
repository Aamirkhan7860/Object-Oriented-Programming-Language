#include<iostream>
using namespace std;

class payment
{
    int balance=1000;
    public:

    void virtual pay()
    {
      cout << "total balance" << endl;
    }

};

class creditcard:public payment
{
    int balance;
    public:

    void virtual pay()
    {
      cout << "balance in creditcard" << balance << endl;
    }
    

};

class paypal:public payment
{
    int balance;
    public:
    void virtual pay()
    {
        cout << "balance in paypal" << balance << endl;

    }

};

int main()
{
    payment *p;

    p=new creditcard;
    p->pay();

    p=new paypal;

    p->pay();


}

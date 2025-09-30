#include<iostream>
using namespace std;

class payment
{
    protected:
    int balance=1000;
    public:

    void virtual pay()
    {
      cout << "total balance" << balance << endl;
    }

};

class creditcard:public payment
{
   
    public:

    void virtual pay()
    {
      cout << "balance in creditcard:" << balance-200 << endl;
    }
    

};

class paypal:public payment
{
    
    public:
    void virtual pay()
    {
        cout << "balance in paypal:" << balance -700<< endl;

    }

};

int main()
{
    payment *p;

    p=new creditcard();
    p->pay();
    delete p;

    p=new paypal();
    p->pay();
    delete p;


}

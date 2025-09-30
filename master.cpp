#include <iostream>
using namespace std;

class person
{
protected:
    string name;
    string code;

public:
    void getPerson(string n, string c) 
    {
        name = n;
        code = c;
    }

    void displayPerson() 
    {
        cout << "Name: " << name << ", Code: " << code << endl;
    }
};

class account : virtual public person 
{
protected:
    float pay;

public:
    void getAccount(float p) 
    {
        pay = p;
    }

    void displayAccount() 
    {
        cout << "Pay: " << pay << endl;
    }
};

class admin : virtual public person 
{
protected:
    int experience;

public:
    void getAdmin(int e)
    {
        experience = e;
    }

    void displayAdmin() 
    {
        cout << "Experience: " << experience << " years" << endl;
    }
};

class master : public account, public admin 
{
public:
    void getMaster(string n, string c, float p, int e) 
    {
        getPerson(n, c);
        getAccount(p);
        getAdmin(e);
    }

    void displayMaster() 
    {
        displayPerson();
        displayAccount();
        displayAdmin();
    }
};

int main() 
{
    master m;
    m.getMaster("Aamir", "X54", 678.54, 5);

    cout << "----- Master Details -----" << endl;
    m.displayMaster();

    return 0;
}

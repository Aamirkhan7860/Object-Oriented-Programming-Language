#include<iostream>
using namespace std;
#include<math.h>

class stand_cal
{
    int a,b;
    public:
    int add(int a,int b)
    {
        return a+b;
    }
    int sub(int a,int b)
    {
        return a-b;
    }
    int mul(int a,int b)
    {
        return a*b;
    }
    int div(int a,int b)
    {
        if(b==0)
        {
            cout << "invalid expression:" << endl;
        }
        else
        return a/b;
    }
    int mod(int a,int b)
    {
        return a%b;
    }

};

class scien_cal
{
    int a,b;
    public:
    int squ(int a)
    {
        return a*a;
    }
    int cub(int a)
    {
        return a*a*a;
    }
    int pow(int a,int b)
    {
        return a*pow(b);
    }
    int sq_root(a)
    {
        return sq_root(a);
    }
    int fact(a)
    {
        return fact(a);
    }
    int sine_fun(a)
    {
        return sine_fun(a);
    }
    int cos_fun(a)
    {
        return cos_fun(a);
    }
    int tan_fun(a)
    {
        return tan_fun(a);
    }

   


};

void display()
{
    cout << "/t /t TYPE OF CALCULATOR "  << endl;
    cout << "1.Standard calculator" << endl;
    cout << "2.Scientific calculator" << endl;
    cout << "Exit" << endl;
}


int main()
{
    int n;
    void display();
    cout << "Choose an option:" << endl;
    cin >> n;
    switch(n)
    {
        case 1: cout << "Standard calculator" << endl;
                  break;

         case 2: cout << "Scientific calculator" << endl;
                  break;  
                  
        case 3: cout << "Exit" << endl;
                       break;
         
        default : cout << "Invalid input"    << endl;          
    }





}
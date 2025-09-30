#include<iostream>
using namespace std;

void ans(int a,int b,int c,int x)
{
     x=a/(b-c);
     cout << x;
}

int main()
{
    int a,b,c;
    int x;
    cin >> a ;
    cin >> b;
    cin >> c;

    ans(a,b,c,x);
}
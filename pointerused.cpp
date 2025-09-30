#include<iostream>
using namespace std;

class point
{
    int x,y;

    public:
    void getdata(int x1,int y1)
    {
        x=x1;
        y=y1;
    }

    void putdata()
    {
        cout << "(" << x << "," << y << ")" << endl;
    }
};

int main()
{
    point p;
    point *p1=new point ;
    p1-> getdata(3,4);
    p1-> putdata();

}
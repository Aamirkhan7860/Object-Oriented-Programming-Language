#include<iostream>
using namespace std;

class point
{ 
    int x,y;
    public:

    public:
    point(int x1,int y1)
    {
        x=x1;
        y=y1;
    }
    

    point(int x1)
    {
     x=x1;
    }

    void putdata()
    {
        cout << "(" << x << "," << y << ")" << endl;
    }

};

int main()
{
    point p1(2,7);
    p1.putdata();

    point p3(3);
    p3.putdata();

}
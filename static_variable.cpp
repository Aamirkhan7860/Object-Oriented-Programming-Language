#include<iostream>
using namespace std;

class point
{
    int x;
    int y;
    static int c;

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

    void count()
    {
        c++;
        cout << "object c:" << c << endl; 
    }


};int point::c=0;

int main()
{
    point p1;
    p1.getdata(2,5);
    p1.putdata();
    p1.count();

    point p2;
    p2.getdata(6,7);
    p2.putdata();
    p2.count();

}
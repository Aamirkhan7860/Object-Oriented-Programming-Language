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

    void pudata()
    {
       cout << "(" << x << "," << y  << ")" << endl;
    }

    friend void swap(point);
};

void swap(point p1)
{
    point temp;
    temp.x=p1.y;
    temp.y=p1.x;

  cout << "(" << temp.x << "," << temp.y  << ")" << endl;
}

int main()
{
    point p1;
    p1.getdata(5,6);
    p1.pudata();

    swap(p1);
}
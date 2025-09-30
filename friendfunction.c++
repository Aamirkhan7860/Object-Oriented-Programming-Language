#include<iostream>
using namespace std;

class point
{
    int x,y;
    public:
    void getData(int x1,int y1)
    {
        x=x1;
        y=y1;
    }

    void putData()
    {
        cout  << "(" << x << "," << y << ")" << endl;
    }
   friend void add(point);
};

void add(point p1)
{
    cout << p1.x+p1.y << endl;
}

int main()
{
  point p;
  p.getData(3,4);
  p.putData();
  add(p);
}
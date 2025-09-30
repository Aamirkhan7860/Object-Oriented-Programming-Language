#include<iostream>
using namespace std;

class point
{
    int x,y;

    public:
    void getdata(int x,int y)
    {
        this->x=x;
        this->y=y;
    }

    void putdata()
    {
        cout << "(" << x << "," << y << ")" << endl;
    }

   friend point operator+(point &p1,point &p2);

   friend void operator++(point &p2);

};

  point operator+(point &p1,point &p2)
  {
    point temp;
    temp.x=p1.x+p2.x;
    temp.y=p1.y+p2.y;
    return temp;
  }

   void operator++(point &p2)
   {
    ++p2.x;
    ++p2.y;
   }

int main()
{
    point p1;
    p1.getdata(4,8);
    p1.putdata();

    point p2;
    p2.getdata(8,2);
    p2.putdata();

    point p3;

    p3 =p1+p2;
    p3.putdata();

    ++p3;
    p3.putdata();

}
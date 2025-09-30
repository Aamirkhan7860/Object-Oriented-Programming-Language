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

     void operator++() 
    { 
        x = ++x; 
        y = ++y; 
    } 

    point operator+(point p2)
    {
        point temp;
        temp.x=x+p2.x;
        temp.y=y+p2.y;

        return temp;
    }



};

int main()
{
    point p1;
    p1.getdata(3,4);
    p1.putdata();

    point p2;
    p2.getdata(7,6);
    p2.putdata();

    point p3;

    p3=p1+p2;
    p3.putdata();
  
    
    ++p3;
    p3.putdata();

}
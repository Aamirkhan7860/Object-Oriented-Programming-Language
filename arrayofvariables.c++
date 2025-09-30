#include<iostream>
using namespace std;

class point
{
    int x[5];
    float y[5];
    public:
    void getData(int x1,float y1)
    {
        for(int i=0;i<5;i++)
       {
        x[i]=i+x1;
        y[i]=i+y1;
       }
    }

    void putData()
    {
         for(int i=0;i<5;i++)
      {
           cout << "(" << x[i] << "," << y[i] << ")" << endl;
      }

    }
};



int main()
{
    point p;
    p.getData(1,1.5);
    p.putData();
}
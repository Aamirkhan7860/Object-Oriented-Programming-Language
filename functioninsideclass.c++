#include<iostream>
using namespace std;

class point
{
    int x;
    float y;
    public:
    void getData(int,float);
    void putData();
};

void point::getData(int x1,float y1)
{
    x=x1;
    y=y1;
}

void point::putData()
{
    cout << "(" << x << "," << y << ")" << endl;
}

int main()
{
    point p[5];
    for(int i=0;i<5;i++)
    {
        p[i].getData(i+1,i+1.5);
    }

    for(int i=0;i<5;i++)
    {
        p[i].putData();
    }


}
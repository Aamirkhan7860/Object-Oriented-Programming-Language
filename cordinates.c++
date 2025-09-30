#include<iostream>
using namespace std;

class point
{
    int x;
    float y;

    public:
    void getData(int x1,float y1)
    {
        x=x1;
        y=y1;
    }

    void putData()
    {
        cout << "(" << x << "," << y << ")" << endl;
    }

};

int main()
{
    point p;
    p.getData(3,5.5);
    p.putData();

}
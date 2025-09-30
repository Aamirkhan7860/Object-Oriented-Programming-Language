#include<iostream>
using namespace std;

class point
{
    int x;
    float y;

    void putData()
    {
        cout << "(" << x << "," << y << ")"  << endl;
    }

    public:
    void getData()
    {
        cin >> x >> y;
        putData();
    }
};

int main()
{
    point p;
    p.getData();
    return 0;
}
#include <iostream>
using namespace std;

class timee
{
    int h, m, s;

public:
    void getData()
    {
        cin >> h >> m >> s;
    }

    void putData()
    {
        cout << h << ":" << m << ":" << s << endl;
    }

    friend void add(timee t1, timee t2);
};

void add(timee t1, timee t2)
{
    cout << (t1.h + t2.h) + (t1.m + t2.m) / 60 + (t1.s + t2.s) / 3600 << ":" << (t1.m + t2.m) % 60 + (t1.s + t2.s) / 60 << ":" << (t1.s + t2.s) % 60 << endl;
}

int main()
{
    timee t1;
    t1.getData();
    t1.putData();

    timee t2;
    t2.getData();
    t2.putData();

    timee t3;
    add(t1, t2);
   // t3.putData();

    return 0;
}
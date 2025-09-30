// deep copy vs shallow copy

#include <iostream>

using namespace std;

class point

{

    int x, y, *p;

public:
    point(int x1, int y1)

    {

        x = x1;

        y = y1;

        p = new int;

        *p = (x + y);
    }

    point(point &temp)

    {

        x = temp.x;

        y = temp.y;

        p = new int;

        *p = (x + y);
    }

    void putData()

    {

        cout << x << " " << y << " " << *p << endl;
    }

    void update()

    {

        x = x + 1;

        y = y + 1;

        *p = (x + y);
    }
};

int main()

{

    point p1(3, 4);

    p1.putData(); // 3 4 7

    point p2(p1);

    p2.putData(); // 3 4 7

    p1.update();

    p1.putData(); // 4 5 9

    p2.putData(); // 3 4 9 but it should be 3 4 7, shallow copy

    // deep copy 3 4 7
}


#include <iostream>

using namespace std;

int i = 0;

class Point

{

    int x, y;

public:
    Point(int x1, int y1)

    {
        x = x1;

        y = y1;

        i++;

        cout << "Cons called " << i << endl;
    }

    ~Point()

    {

        cout << "Dest called  " << i << endl;

        i--;
    }

    void putData()

    {

        cout << "(" << x << "," << y << ")" << endl;
    }
};

int main()

{

    Point p1(3, 4);

    {

        Point p2(4, 5);

        {
            Point p3(5, 6);

            {
            }
        }
    }
}
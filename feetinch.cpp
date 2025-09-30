#include <iostream>
using namespace std;

// 1 foot = 12 inches
class Length 
{
    int feet;
    int inch;

public:
    // Constructor
    Length(int f = 0, int i = 0) {
        feet = f;
        inch = i;
    }

    // Display function
    void display() 
    {
        cout << feet << " feet " << inch << " inches" << endl;
    }

    // Operator overloading for +
    Length operator+(Length l2)
    {
        Length sum;
        sum.inch = inch + l2.inch;
        sum.feet = feet + l2.feet;

        // Convert inches into feet if >= 12
        if (sum.inch >= 12) {
            sum.feet += sum.inch / 12;
            sum.inch = sum.inch % 12;
        }

        return sum;
    }
};

int main() 
{
    Length l1(1, 10);
    Length l2(2, 14);

    cout << "First length: ";
    l1.display();

    cout << "Second length: ";
    l2.display();

    Length l3 = l1 + l2;  // operator+ is called here
    cout << "Sum of lengths: ";
    l3.display();

    return 0;
}

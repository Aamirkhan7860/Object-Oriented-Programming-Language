#include <iostream>
using namespace std;

class FLOAT
{
    float value;

public:
    // Constructor
    FLOAT(float v = 0.0)
     {
        value = v;
    }

    // Operator Overloading
    FLOAT operator+(const FLOAT& obj) 
    {
        return FLOAT(value + obj.value);
    }

    FLOAT operator-(const FLOAT& obj) 
    {
        return FLOAT(value - obj.value);
    }

    FLOAT operator*(const FLOAT& obj)
     {
        return FLOAT(value * obj.value);
    }

    FLOAT operator/(const FLOAT& obj) 
    {
        if (obj.value == 0)
        {
            cout << "Error: Division by zero!" << endl;
            return FLOAT(0);
        }
        return FLOAT(value / obj.value);
    }

    // Display Function
    void display() 
    {
        cout << value << endl;
    }
};

int main() 
{
    FLOAT a(10.5), b(2.5);

    FLOAT sum = a + b;
    FLOAT diff = a - b;
    FLOAT prod = a * b;
    FLOAT div = a / b;

    cout << "a + b = "; sum.display();
    cout << "a - b = "; diff.display();
    cout << "a * b = "; prod.display();
    cout << "a / b = "; div.display();

    return 0;
}

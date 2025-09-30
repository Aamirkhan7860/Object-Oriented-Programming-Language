#include <iostream>
using namespace std;

class shape 
{
protected:
    double x, y;

public:
    void get_data(double a, double b)
     {
        x = a;
        y = b;
    }

    virtual void display_area() = 0; // pure virtual function
};

class triangle : public shape 
{
public:
    void display_area()
     {
        cout << "Area of Triangle = " << (0.5 * x * y) << endl;
     }
};

class rectangle : public shape 
{
public:
    void display_area() 
    {
        cout << "Area of Rectangle = " << (x * y) << endl;
    }
};

int main() 
{
    shape *ptr;
    int choice;
    double a, b;

    cout << "Choose Shape:\n1. Triangle\n2. Rectangle\nEnter choice: ";
    cin >> choice;

    cout << "Enter two values (base & height for triangle / length & breadth for rectangle): ";
    cin >> a >> b;

    if (choice == 1) 
    {
        ptr = new triangle;
    } 
    else 
    {
        ptr = new rectangle;
    }

    ptr->get_data(a, b);
    ptr->display_area();

    delete ptr; // free memory
    return 0;
}

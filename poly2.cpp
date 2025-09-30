#include <iostream>
using namespace std;

class shape 
{
protected:
    double x, y;

public:
    
    void get_data(double a, double b = 0) 
    {
        x = a;
        y = b;
    }

    void  virtual display_area() = 0; // pure virtual function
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

class circle : public shape 
{
public:
    void display_area()
     {
        cout << "Area of Circle = " << (3.14159 * x * x) << endl;
    }
};

int main() 
{
    shape *ptr;
    int choice;
    double a, b;

    cout << "Choose Shape:\n1. Triangle\n2. Rectangle\n3. Circle\nEnter choice: ";
    cin >> choice;

    if (choice == 1) 
    {
        cout << "Enter base and height of triangle: ";
        cin >> a >> b;
        ptr = new triangle;
        ptr->get_data(a, b);
    } 
    else if (choice == 2) 
    {
        cout << "Enter length and breadth of rectangle: ";
        cin >> a >> b;
        ptr = new rectangle;
        ptr->get_data(a, b);
    }
     else if (choice == 3) 
     {
        cout << "Enter radius of circle: ";
        cin >> a;
        ptr = new circle;
        ptr->get_data(a); // second argument defaults to 0
    }
     else 
     {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    ptr->display_area();

    delete ptr; // free memory
    return 0;
}

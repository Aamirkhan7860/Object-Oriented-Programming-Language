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
     

    ptr=new triangle;
    ptr->get_data(5,6);
    ptr->display_area();

    ptr=new rectangle;
    ptr->get_data(2,8);
    ptr->display_area();

    ptr=new circle;
    ptr->get_data(5,0);
    ptr->display_area();


    delete ptr; // free memory
    return 0;
}

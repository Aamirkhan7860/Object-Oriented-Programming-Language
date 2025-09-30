#include <iostream>
#include <cmath>
using namespace std;

class Polar {
    float radius;
    float angle; // in radians

public:
    // Constructor
    Polar(float r = 0, float a = 0) {
        radius = r;
        angle = a;
    }

    // Function to display Polar coordinates
    void display() {
        cout << "Radius = " << radius << ", Angle = " << angle << " rad" << endl;
    }

    // Operator Overloading (+)
    Polar operator+(const Polar &p) {
        // Convert both polar points to Cartesian
        float x1 = radius * cos(angle);
        float y1 = radius * sin(angle);

        float x2 = p.radius * cos(p.angle);
        float y2 = p.radius * sin(p.angle);

        // Add Cartesian coordinates
        float x = x1 + x2;
        float y = y1 + y2;

        // Convert back to polar
        float r = sqrt(x * x + y * y);
        float a = atan2(y, x); // atan2 is safer than atan(y/x)

        return Polar(r, a);
    }
};

int main() {
    Polar p1(5, 0.785398);   // r=5, a=45° (in radians)
    Polar p2(3, 1.5708);     // r=3, a=90° (in radians)

    Polar p3 = p1 + p2;

    cout << "P1: "; 
    p1.display();
    cout << "P2: ";
    p2.display();
    cout << "P3 = P1 + P2: "; 
    p3.display();

    return 0;
}

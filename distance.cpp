#include <iostream>
using namespace std;

class DB;  // forward declaration

class DM {
    float meters;
    float centimeters;

public:
    DM(float m = 0, float cm = 0) 
    {
        meters = m;
        centimeters = cm;
    }

    void read() {
        cout << "Enter distance in meters and centimeters: ";
        cin >> meters >> centimeters;
    }

    void display() {
        cout << meters << " meters " << centimeters << " centimeters\n";
    }

    friend DM add(DM, DB);  // friend function
};

class DB {
    float feet;
    float inches;

public:
    DB(float f = 0, float i = 0) {
        feet = f;
        inches = i;
    }

    void read() {
        cout << "Enter distance in feet and inches: ";
        cin >> feet >> inches;
    }

    void display() {
        cout << feet << " feet " << inches << " inches\n";
    }

    friend DM add(DM, DB);  // friend function
};

// Conversion factors
// 1 meter = 100 cm
// 1 inch = 2.54 cm
// 1 foot = 12 inches = 30.48 cm
// 1 meter = 100 cm
// So, 1 cm = 0.01 m

DM add(DM d1, DB d2) {
    // Convert everything to centimeters
    float cm1 = d1.meters * 100 + d1.centimeters;
    float cm2 = d2.feet * 30.48 + d2.inches * 2.54;

    float total_cm = cm1 + cm2;

    float meters = int(total_cm / 100);
    float centimeters = total_cm - meters * 100;

    return DM(meters, centimeters);
}

int main() {
    DM d1;
    DB d2;

    d1.read();
    d2.read();

    cout << "\n--- First Distance ---\n";
    d1.display();

    cout << "--- Second Distance ---\n";
    d2.display();

    DM result = add(d1, d2);

    cout << "\n--- Result in Metric System ---\n";
    result.display();

    return 0;
}

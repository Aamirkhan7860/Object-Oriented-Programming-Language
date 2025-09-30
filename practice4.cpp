#include<iostream>
using namespace std;

class DB;  // Forward declaration

class DM
{
    float m;
    float cm;
   
public:
    // Constructor
    DM(float m1 = 0, float cm1 = 0) {
        m = m1;
        cm = cm1;
    }

    void getdata(float m1,float cm1)
    {
        m=m1;
        cm=cm1;
    }

    void putdata()
    {
        cout << "Metres: " << m << " Centimetres: " << cm << endl;
    }

    friend DM add(DM,DB);
};

class DB
{
    float fe;
    float in;

public:
    DB(float f1 = 0, float i1 = 0) {
        fe = f1;
        in = i1;
    }

    void getdata(float f1,float i1)
    {
        fe=f1;
        in=i1;
    }

    void putdata()
    {
        cout << "Feet: " << fe << " Inches: " << in << endl;
    }

    friend DM add(DM,DB);
};


DM add(DM a, DB b) {
    // Convert everything to centimeters
    float cm1 = a.m * 100 + a.cm;
    float cm2 = b.fe * 30.48 + b.in * 2.54;

    float total_cm = cm1 + cm2;

    float meters = int(total_cm / 100);
    float centimeters = total_cm - meters * 100;

    return DM(meters, centimeters);
}

int main()
{
    DM a;
    a.getdata(5,12);   // 5m 12cm
    a.putdata();

    DB b;
    b.getdata(7,18);   // 7ft 18in
    b.putdata();

    DM result = add(a, b);
    result.putdata();  // ✅ Correct way

    return 0;
}

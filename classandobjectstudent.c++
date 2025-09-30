#include<iostream>
using namespace std;

class student
{
    public:
    int roll;
    float cgpa;
    char section;

    void getData(int r,float c, char s)
    {
        roll=r;
        cgpa=c;
        section=s;
    }

    void putData()
    {
        cout << "ROLL->" << roll << "  CGPA->" << cgpa << "  SECTION->  " << section << endl;
    }

};

int main()
{
    student s1;
    s1.getData(9,8.7,'C');
    s1.putData();

}
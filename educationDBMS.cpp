#include <iostream>
#include <string>
using namespace std;

// Base Class: Staff
class staff
{
protected:
    string code;
    string name;

public:
    void initialize(string c, string n)
    {
        code = c;
        name = n;
    }
    void display() 
    {
        cout << "Code: " << code << ", Name: " << name << endl;
    }
};

// Education class (for teacher and officer only)
class education
{
protected:
    string general_education;
    string professional_qualification;

public:
    void getEducation(string ge, string pq) 
    {
        general_education = ge;
        professional_qualification = pq;
    }
    void displayEducation() {
        cout << "General Education: " << general_education
             << ", Professional Qualification: " << professional_qualification << endl;
    }
};

// Teacher class
class teacher : public staff, public education 
{
    string subject;
    string publication;

public:
    void getData(string sub, string pub)
    {
        subject = sub;
        publication = pub;
    }
    void display() {
        cout << "\n--- Teacher Info ---" << endl;
        staff::display();
        cout << "Subject: " << subject << ", Publication: " << publication << endl;
        education::displayEducation();
    }
};

// Officer class
class officer : public staff, public education 
{
    string grade;

public:
    void getData(string g) 
    {
        grade = g;
    }
    void display()
    {
        cout << "\n--- Officer Info ---" << endl;
        staff::display();
        cout << "Grade: " << grade << endl;
        education::displayEducation();
    }
};

// Typist class
class typist : public staff 
{
protected:
    float speed; // words per minute

public:
    void getData(float s)
     {
        speed = s;
    }
    void display() {
        staff::display();
        cout << "Typing Speed: " << speed << " wpm" << endl;
    }
};

// Regular Typist
class regular : public typist {
public:
    void display() {
        cout << "\n--- Regular Typist ---" << endl;
        typist::display();
    }
};

// Casual Typist
class casual : public typist {
    float daily_wages;

public:
    void getData(float s, float dw) {
        typist::getData(s);
        daily_wages = dw;
    }
    void display() {
        cout << "\n--- Casual Typist ---" << endl;
        typist::display();
        cout << "Daily Wages: " << daily_wages << endl;
    }
};

// Main function
int main() {
    // Teacher
    teacher t;
    t.initialize("T01", "Alice");
    t.getData("Maths", "Oxford");
    t.getEducation("MSc", "PhD");
    t.display();

    // Officer
    officer o;
    o.initialize("O01", "Bob");
    o.getData("Grade A");
    o.getEducation("MBA", "IAS");
    o.display();

    // Regular Typist
    regular r;
    r.initialize("R01", "Charlie");
    r.getData(75);
    r.display();

    // Casual Typist
    casual c;
    c.initialize("C01", "David");
    c.getData(60, 500);
    c.display();

    return 0;
}

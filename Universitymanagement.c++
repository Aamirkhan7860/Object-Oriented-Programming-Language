#include<iostream>
#include<string>
using namespace std;

class person
{
protected:
    string name;
    int id;

public:
    person(string n, int i)
    {
        name = n;
        id = i;
    }
    virtual void showDetails() = 0;  
    virtual ~person() {}
};

class student : public person
{
    string course;
    int marks[5];

public:
    student(string n, int i, string c, int m[]) : person(n, i)   // ✅ better: call base constructor
    {
        course = c;
        for (int j = 0; j < 5; j++)
        {
            marks[j] = m[j];
        }
    }

    string calculateGrade()
    {
        int total = 0;
        for (int j = 0; j < 5; j++)
            total += marks[j];

        float avg = total / 5.0;

        if (avg >= 90) return "A";
        else if (avg >= 75) return "B";
        else if (avg >= 50) return "C";
        else return "Fail";
    }

    void showDetails()
    {
        cout << "---- Student Details ----\n";
        cout << "Name: " << name << "\nID: " << id << "\nCourse: " << course << endl;
        cout << "Marks: ";
        for (int j = 0; j < 5; j++) cout << marks[j] << " ";
        cout << "\nGrade: " << calculateGrade() << "\n";
    }
};

class professor : public person
{
    string department;
    int publications;

public:
    professor(string n, int i, string dep, int pub) : person(n, i)   // ✅ call base constructor
    {
        department = dep;
        publications = pub;
    }

    void showDetails()
    {
        cout << "---- Professor Details ----\n";
        cout << "Name: " << name << "\nID: " << id
             << "\nDepartment: " << department
             << "\nPublications: " << publications << "\n";
    }
};

class staff : public person
{
    string designation;
    double salary;

public:
    staff(string n, int i, string d, double s) : person(n, i)   // ✅ call base constructor
    {
        designation = d;
        salary = s;
    }

    void showDetails()
    {
        cout << "---- Staff Details ----\n";
        cout << "Name: " << name << "\nID: " << id
             << "\nDesignation: " << designation
             << "\nSalary: " << salary << "\n";
    }
};

int main()
{
    int marks1[5] = {95, 92, 88, 91, 94};
    int marks2[5] = {78, 80, 74, 77, 79};

    person* people[3];

    people[0] = new student("Alice", 101, "Computer Science", marks1);
    people[1] = new professor("Dr. Smith", 201, "Physics", 25);
    people[2] = new staff("John", 301, "Librarian", 35000);

    // Polymorphic calls
    for (int i = 0; i < 3; i++) {
        people[i]->showDetails();
        cout << "-------------------------\n";
    }

    // Clean up
    for (int i = 0; i < 3; i++) {
        delete people[i];
    }

    return 0;
}

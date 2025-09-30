#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    int marks[5];
    int total;
    float percentage;

    // Constructor
    Student() {
        rollNo = 0;
        name = "";
        total = 0;
        percentage = 0.0;
    }

    // Input details
    void inputDetails() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter marks of 5 subjects: ";
        total = 0;
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
            total += marks[i];
        }
        percentage = total / 5.0;
    }

    // Display student details
    void display() {
        cout << rollNo << "\t" << name << "\t" << total << "\t" << percentage << "%" << endl;
    }
};

// Function to sort students by percentage (descending)
void sortStudents(Student s[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (s[i].percentage < s[j].percentage) {
                swap(s[i], s[j]);
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[100]; // array of objects (max 100 students)

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << ":\n";
        s[i].inputDetails();
    }

    // Sort students
    sortStudents(s, n);

    // Display topper
    cout << "\nTopper: " << s[0].name << " (Roll No: " << s[0].rollNo
         << ", Percentage: " << s[0].percentage << "%)\n";

    // Display all students
    cout << "\nAll Students Results:\n";
    cout << "RollNo\tName\tTotal\tPercentage\n";
    cout << "------------------------------------\n";
    for (int i = 0; i < n; i++) {
        s[i].display();
    }

    return 0;
}

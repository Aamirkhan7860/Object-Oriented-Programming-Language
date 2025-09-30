#include <iostream>
#include <string>
using namespace std;

class String {
    string a;

public:
    // Default constructor
    String() {
        a = "";
    }

    // Parameterized constructor
    String(string s) {
        a = s;
    }

    // Copy constructor (optional)
    String(const String &obj) {
        a = obj.a;
    }

    // Function to display
    void display() {
        cout << a << endl;
    }

    // Friend function for concatenation
    friend String add(const String &s1, const String &s2);
};

// Friend function definition
String add(const String &s1, const String &s2) {
    return String(s1.a + s2.a);
}

int main() {
    // (a) Create uninitialized string object
    String s1; // empty string

    // (b) Create object with string constant
    String s2("Well done!");

    // (c) Concatenate two strings
    String s3 = add(s1, s2);

    // (d) Display strings
    cout << "s1 = "; s1.display();
    cout << "s2 = "; s2.display();
    cout << "s3 = "; s3.display();

    return 0;
}

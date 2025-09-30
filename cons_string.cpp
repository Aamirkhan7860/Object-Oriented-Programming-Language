#include <iostream>
#include <cstring>
 using namespace std;

class String
{
private:
    char* str;
    int length;

public:
    // Constructor for an uninitialized string (length 0)
    String() {
        length = 0;
        str = new char[1];
        str[0] = '\0';
    }

    // Constructor to initialize with a string constant
    String(const char* s) {
        length = strlen(s);
        str = new char[length + 1];
        strcpy(str, s);
    }

    // Copy constructor
    String(const String& other) {
        length = other.length;
        str = new char[length + 1];
        strcpy(str, other.str);
    }

    // Destructor
    ~String() {
        delete[] str;
    }

    // Overload the assignment operator to copy one string to another
    String& operator=(const String& other) {
        if (this != &other) {
            delete[] str;
            length = other.length;
            str = new char[length + 1];
            strcpy(str, other.str);
        }
        return *this;
    }

    // Overload the + operator to concatenate two strings
    String operator+(const String& other) {
        String newString;
        newString.length = length + other.length;
        delete[] newString.str; // Free the default allocated memory
        newString.str = new char[newString.length + 1];
        strcpy(newString.str, str);
        strcat(newString.str, other.str);
        return newString;
    }

    // Function to display the string
    void display() const {
        cout << str;
    }
};

int main() {
  

    // (a) Creates uninitialized string objects.
    String s1;

    // (b) Creates objects with string constants.
    String s2("Well done!");
    String s3("This is a ");
    String s4("test.");

    cout << "s1 (uninitialized): '";
    s1.display();
    cout << "'" << endl;

    cout << "s2 (initialized): '";
    s2.display();
    cout << "'" << endl;

    // Test assignment operator (s2 = s1 is a bit confusing based on prompt)
    // The prompt says "s2 = s1" is a reasonable expression. Here we test it.
    String s5;
    s5 = s2;
    cout << "s5 (copied from s2): '";
    s5.display();
    cout << "'" << endl;

    // (c) Concatenates two strings properly.
    String s6 = s3 + s4;
    cout << "s6 (concatenation of s3 and s4): '";
    s6.display();
    cout << "'" << endl;

    // (d) Displays a desired string object.
    cout << "Displaying s2 again: '";
    s2.display();
    cout << "'" << endl;
    
    return 0;
}
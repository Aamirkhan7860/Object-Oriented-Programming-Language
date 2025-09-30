#include <iostream>
#include <string>
using namespace std;

class LibraryItem {
protected:
    string title;
    string author;

public:
    LibraryItem(string t, string a) : title(t), author(a) {}
    virtual void displayInfo() {
        cout << "Title: " << title << ", Author: " << author << endl;
    }
    virtual ~LibraryItem() {}  // virtual destructor
};

class Book : public LibraryItem {
    int pages;

public:
    Book(string t, string a, int p) : LibraryItem(t, a), pages(p) {}
    void displayInfo() override {
        cout << "Book: " << title << " by " << author << ", Pages: " << pages << endl;
    }
};

class Magazine : public LibraryItem {
    int issueNo;

public:
    Magazine(string t, string a, int i) : LibraryItem(t, a), issueNo(i) {}
    void displayInfo() override {
        cout << "Magazine: " << title << " by " << author << ", Issue No: " << issueNo << endl;
    }
};

int main() {
    // Array of base class pointers
    LibraryItem* items[3];

    // Creating objects dynamically
    items[0] = new Book("C++ Programming", "Bjarne Stroustrup", 500);
    items[1] = new Magazine("National Geographic", "John Smith", 120);
    items[2] = new Book("Effective Java", "Joshua Bloch", 300);

    // Display info using runtime polymorphism
    for (int i = 0; i < 3; i++) {
        items[i]->displayInfo();
    }

    // Free memory
    for (int i = 0; i < 3; i++) {
        delete items[i];
    }

    return 0;
}

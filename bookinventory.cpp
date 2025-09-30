#include <iostream>
#include <string>
using namespace std;

class Book {
    string author;
    string title;
    float price;
    string publisher;
    int stock_position;

    // (a) Private helper function to update price
    void updatePrice(float newPrice) {
        price = newPrice;
        cout << "Price of \"" << title << "\" updated to " << price << endl;
    }

    // Static counters
    static int successfulTransactions;
    static int unsuccessfulTransactions;

public:
    // Constructor
    Book(string au, string ti, float pr, string pub, int sp) {
        author = au;
        title = ti;
        price = pr;
        publisher = pub;
        stock_position = sp;
    }

    // Function to display book details
    void display() {
        cout << "\nBook Details:" << endl;
        cout << "Title      : " << title << endl;
        cout << "Author     : " << author << endl;
        cout << "Publisher  : " << publisher << endl;
        cout << "Price      : " << price << endl;
        cout << "Stock      : " << stock_position << endl;
    }

    // Function to search for a book
    bool search(string ti, string au) {
        return (title == ti && author == au);
    }

    // Function to process purchase
    void purchase(int copies) {
        if (copies <= stock_position) {
            float totalCost = price * copies;
            cout << "Total cost = " << totalCost << endl;

            // (b) Update stock after successful transaction
            stock_position -= copies;

            successfulTransactions++;
        } else {
            cout << "Required copies not in stock!" << endl;
            unsuccessfulTransactions++;
        }
    }

    // (a) Public interface to change price (calls private function)
    void changePrice(float newPrice) {
        updatePrice(newPrice);
    }

    // (c) Static function to show statistics
    static void showStatistics() {
        cout << "\nTransaction Summary:" << endl;
        cout << "Successful transactions   : " << successfulTransactions << endl;
        cout << "Unsuccessful transactions : " << unsuccessfulTransactions << endl;
    }
};

// Initialize static members
int Book::successfulTransactions = 0;
int Book::unsuccessfulTransactions = 0;

int main() {
    // Create sample books
    Book b1("R. K. Narayan", "Man Eater of Malgudi", 104.56, "Vidya Mandir", 12);
    Book b2("Yashwant Kanetkar", "Let Us C", 300.00, "BPB", 5);

    // Search and purchase
    string t, a;
    cout << "Enter book title: ";
    getline(cin, t);
    cout << "Enter author name: ";
    getline(cin, a);

    bool found = false;
    Book *inventory[2] = {&b1, &b2};

    for (int i = 0; i < 2; i++) {
        if (inventory[i]->search(t, a)) {
            found = true;
            inventory[i]->display();

            int copies;
            cout << "Enter number of copies required: ";
            cin >> copies;

            inventory[i]->purchase(copies);

            // Example: Change price later
            cout << "\nUpdating price..." << endl;
            inventory[i]->changePrice(120.75);

            break;
        }
    }

    if (!found) {
        cout << "Book not found!" << endl;
    }

    // Show transaction summary
    Book::showStatistics();

    return 0;
}

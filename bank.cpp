#include<iostream>
#include<string>
using namespace std;

class Book
{
    string title;
    string author;
    float price;
    string publisher;
    int stock_position;

public:
    void getData(string t, string a, float p, string pu, int stp)
    {
        title = t;
        author = a;
        price = p;
        publisher = pu;
        stock_position = stp;
    }
    
    bool search(string t, string a)
    {
        if (title == t && author == a)
        {
            display();
            return true;
        }
        return false;
    }
    
    void display()
    {
        cout << "\nBook Details:\n";
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;
        cout << "Publisher: " << publisher << endl;
        cout << "Stock Available: " << stock_position << endl;
    }
    
    void processOrder()
    {
        int requested;
        cout << "Enter number of copies required: ";
        cin >> requested;
        
        if (requested <= stock_position)
        {
            cout << "Total cost: " << (price * requested) << endl;
            stock_position -= requested;
        }
        else
        {
            cout << "Required copies not in stock\n";
        }
    }
};

int main()
{
    Book* books = new Book[2];  // Dynamic memory allocation
    
    books[0].getData("Astrologer's Day", "R.K Narayan", 450.67, "Vidya Mandir", 55);
    books[1].getData("Homecoming", "Tagore", 310.07, "Vikash Bhawan", 43);
    
    string searchTitle, searchAuthor;
    cout << "Enter book title to search: ";
    getline(cin, searchTitle);
    cout << "Enter author name: ";
    getline(cin, searchAuthor);
    
    bool found = false;
    for (int i = 0; i < 2; i++)
    {
        if (books[i].search(searchTitle, searchAuthor))
        {
            books[i].processOrder();
            found = true;
            break;
        }
    }
    
    if (!found)
    {
        cout << "Book not found in inventory.\n";
    }
    
    delete[] books;  // Free allocated memory
    return 0;
}
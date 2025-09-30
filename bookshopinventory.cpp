#include<iostream>
using namespace std;
#include<string>

class books
{
    string author;
    string title;
    float price;
    string publisher;
    int stock_position;

    books(string a,string t,float pr,string pub,int sp)
    {
        author=a;
        title=t;
        price=pr;
        publisher=pub;
        stock_position=sp;
    }

    void search(string t,string a)
    {
        if(t==title && a==author)
        {
            cout << "title:" << title << "author" << author << endl;
        }
        else{
            cout << "Book is not available in the stock" << endl;
        }
    }

};

/*
Write a C++ program to create a class Book with:
 Data members: title and price.
 A parameterized constructor to initialize book details.
 A copy constructor to initialize one object using another.
 A function to display the book details.

*/
#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    float price;

public:
    // Parameterized constructor
    Book(string t, float p) {
        title = t;
        price = p;
    }

    // Copy constructor
    Book(const Book &b) {
        title = b.title;
        price = b.price;
    }

    // Member function to display book details
    void display() {
        cout << "Title : " << title << endl;
        cout << "Price : $" << price << endl;
    }
};

int main() {
    // Using parameterized constructor
    Book book1("C++ Programming", 599.50);

    // Using copy constructor
    Book book2 = book1;

    cout << "Book 1 details:\n";
    book1.display();

    cout << "\nBook 2 details (copied from Book 1):\n";
    book2.display();

    return 0;
}

/*
4. Random Read: Access Specific Record Without Sequential Reading
Write a C++ program to:
 Create a class Book with book ID, title, and price.
 Store multiple books in a binary file.
 Allow the user to read and display a specific book’s details by entering its record number,
without reading the entire file sequentially.

*/
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Book {
private:
    int bookID;
    char title[50];
    float price;

public:
    Book() : bookID(0), price(0.0) {
        strcpy(title, "Untitled");
    }

    Book(int id, const char* t, float p) : bookID(id), price(p) {
        strncpy(title, t, sizeof(title) - 1);
        title[sizeof(title) - 1] = '\0';
    }

    void input() {
        cout << "Enter Book ID: ";
        cin >> bookID;
        cin.ignore();
        cout << "Enter Title: ";
        cin.getline(title, sizeof(title));
        cout << "Enter Price: ";
        cin >> price;
    }

    void display() const {
        cout << "Book ID: " << bookID << endl;
        cout << "Title  : " << title << endl;
        cout << "Price  : $" << price << endl;
    }
};

void writeBooks(const char* filename) {
    ofstream file(filename, ios::binary | ios::app);
    if (!file) {
        cout << "Error opening file.\n";
        return;
    }

    Book b;
    char ch;

    do {
        b.input();
        file.write(reinterpret_cast<char*>(&b), sizeof(b));
        cout << "Book added. Add another? (y/n): ";
        cin >> ch;
        cin.ignore();
    } while (ch == 'y' || ch == 'Y');

    file.close();
}

void readBookByRecord(const char* filename, int recordNum) {
    ifstream file(filename, ios::binary);
    if (!file) {
        cout << "Cannot open file for reading.\n";
        return;
    }

    Book b;
    file.seekg(recordNum * sizeof(Book), ios::beg);

    if (file.read(reinterpret_cast<char*>(&b), sizeof(b))) {
        cout << "\nRecord #" << recordNum << ":\n";
        b.display();
    } else {
        cout << "Invalid record number or read error.\n";
    }

    file.close();
}

int main() {
    const char* filename = "books.dat";
    int choice;

    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Add Books\n";
        cout << "2. Read Book by Record Number\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            writeBooks(filename);
            break;
        case 2:
            int rec;
            cout << "Enter record number (0-based index): ";
            cin >> rec;
            readBookByRecord(filename, rec);
            break;
        case 3:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 3);

    return 0;
}

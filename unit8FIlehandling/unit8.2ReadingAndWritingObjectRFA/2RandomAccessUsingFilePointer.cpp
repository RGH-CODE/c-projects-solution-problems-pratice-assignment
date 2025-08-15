/*
2. Random File Access: Using File Pointers
Write a C++ program to:
 Create a class Product with data members: product ID, name, and price.
 Write multiple product records to a binary file.
 Allow the user to:
o Access and display any record directly (random access) using seekg() and seekp() based
on record number.
o Update the price of a specific product by directly moving the write pointer to the desired
record.
*/
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Product {
private:
    int productId;
    char name[30];
    float price;

public:
    Product() {}

    Product(int id, const char* n, float p) {
        productId = id;
        strncpy(name, n, sizeof(name) - 1);
        name[sizeof(name) - 1] = '\0';
        price = p;
    }

    void display() const {
        cout << "Product ID: " << productId
             << "\nName: " << name
             << "\nPrice: " << price << endl;
    }

    void setPrice(float newPrice) {
        price = newPrice;
    }
};

int main() {
    int choice;
    const char* filename = "Product.dat";

    do {
        cout << "\nMENU:\n";
        cout << "1. Add Product\n";
        cout << "2. Display Product by Record Number\n";
        cout << "3. Update Price by Record Number\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int id;
            char name[30];
            float price;
            cout << "Enter Product ID: ";
            cin >> id;
            cout << "Enter Product Name: ";
            cin.ignore(); // flush newline
            cin.getline(name, sizeof(name));
            cout << "Enter Product Price: ";
            cin >> price;

            Product p(id, name, price);
            ofstream outFile(filename, ios::binary | ios::app);
            if (!outFile) {
                cout << "Error opening file.\n";
                break;
            }
            outFile.write(reinterpret_cast<char*>(&p), sizeof(p));
            outFile.close();
            cout << "Product added.\n";
            break;
        }

        case 2: {
            int recordNumber;
            cout << "Enter record number (starting from 0): ";
            cin >> recordNumber;

            ifstream inFile(filename, ios::binary);
            if (!inFile) {
                cout << "Error opening file.\n";
                break;
            }

            inFile.seekg(recordNumber * sizeof(Product), ios::beg);
            Product p;
            if (inFile.read(reinterpret_cast<char*>(&p), sizeof(p))) {
                cout << "Product at record " << recordNumber << ":\n";
                p.display();
            } else {
                cout << "Record not found.\n";
            }

            inFile.close();
            break;
        }

        case 3: {
            int recordNumber;
            float newPrice;
            cout << "Enter record number to update (starting from 0): ";
            cin >> recordNumber;
            cout << "Enter new price: ";
            cin >> newPrice;

            fstream file(filename, ios::in | ios::out | ios::binary);
            if (!file) {
                cout << "Error opening file.\n";
                break;
            }

            file.seekg(recordNumber * sizeof(Product), ios::beg);
            Product p;
            if (file.read(reinterpret_cast<char*>(&p), sizeof(p))) {
                p.setPrice(newPrice);
                file.seekp(recordNumber * sizeof(Product), ios::beg);
                file.write(reinterpret_cast<char*>(&p), sizeof(p));
                cout << "Price updated successfully.\n";
            } else {
                cout << "Record not found.\n";
            }

            file.close();
            break;
        }

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 4);

    return 0;
}

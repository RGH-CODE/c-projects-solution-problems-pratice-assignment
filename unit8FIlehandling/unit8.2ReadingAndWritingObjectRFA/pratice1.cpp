#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Inventory {
    int itemID;
    char name[50];
    int quantity;
    float price;

public:
    void input() {
        cout << "Enter Item ID: ";
        cin >> itemID;
        cin.ignore();
        cout << "Enter Name: ";
        cin.getline(name, 50);
        cout << "Enter Quantity: ";
        cin >> quantity;
        cout << "Enter Price: ";
        cin >> price;
    }

    void display() const {
        cout << "Item ID: " << itemID
             << "\nName: " << name
             << "\nQuantity: " << quantity
             << "\nPrice: " << price << "\n";
    }

    int getItemID() const {
        return itemID;
    }

    void updateQuantity(int qty) {
        quantity = qty;
    }
    void updateprice(int p){
        price=p;
    }
};

// Function declarations
void addItems(const  char* filename);
void displayAllItems( const  char* filename);
void searchItem(const  char* filename, int searchID);
void updateItemQuantity( char* filename, int searchID);
void updateItemPrice(char* filename,int searchID);

int main() {
     const char* filename = "inventory.dat";
    int choice, id;

    do {
        cout << "\nInventory Management System\n";
        cout << "1. Add Items\n";
        cout << "2. Display All Items\n";
        cout << "3. Search Item by ID\n";
        cout << "4. Update Item Quantity\n";
        cout<<"5. Upadte Item Price\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addItems(filename);
                break;
            case 2:
                displayAllItems(filename);
                break;
            case 3:
                cout << "Enter Item ID to search: ";
                cin >> id;
                searchItem(filename, id);
                break;
            case 4:
                cout << "Enter Item ID to update quantity: ";
                cin >> id;
                updateItemQuantity(filename, id);
                break;
            case 6:
                cout << "Exiting...\n";
                break;
             case 5:
                cout << "Enter Item ID to update price: ";
                cin >> id;
                updateItemprice(filename, id);
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}

// Add multiple items
void addItems(const char* filename) {
    ofstream file(filename, ios::binary | ios::app);
    if (!file) {
        cout << "Error opening file.\n";
        return;
    }

    Inventory inv;
    char choice;
    do {
        inv.input();
        file.write(reinterpret_cast<char*>(&inv), sizeof(inv));
        cout << "Add another item? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    file.close();
}

// Display all items
void displayAllItems(const char* filename) {
    ifstream file(filename, ios::binary);
    if (!file) {
        cout << "Error opening file.\n";
        return;
    }

    Inventory inv;
    cout << "\nAll Inventory Items:\n";
    while (file.read(reinterpret_cast<char*>(&inv), sizeof(inv))) {
        inv.display();
        cout << "------------------\n";
    }

    file.close();
}

// Search item by ID using random access
void searchItem(const char* filename, int searchID) {
    ifstream file(filename, ios::binary);
    if (!file) {
        cout << "Error opening file.\n";
        return;
    }

    Inventory inv;
    bool found = false;
    while (file.read(reinterpret_cast<char*>(&inv), sizeof(inv))) {
        if (inv.getItemID() == searchID) {
            cout << "\nItem Found:\n";
            inv.display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Item with ID " << searchID << " not found.\n";
    }

    file.close();
}

// Update quantity using file pointers
void updateItemQuantity(const char* filename, int searchID) {
    fstream file(filename, ios::binary | ios::in | ios::out);
    if (!file) {
        cout << "Error opening file.\n";
        return;
    }

    Inventory inv;
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&inv), sizeof(inv))) {
        if (inv.getItemID() == searchID) {
            cout << "Current Item Details:\n";
            inv.display();
            int newQty;
            cout << "Enter new quantity: ";
            cin >> newQty;
            inv.updateQuantity(newQty);

            // Move the pointer back to the start of this record
            file.seekp(-static_cast<int>(sizeof(inv)), ios::cur);
            file.write(reinterpret_cast<char*>(&inv), sizeof(inv));

            cout << "Quantity updated.\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Item with ID " << searchID << " not found.\n";
    }

    file.close();
}



void updateItemprice(const char* filename, int searchID) {
    fstream file(filename, ios::binary | ios::in | ios::out);
    if (!file) {
        cout << "Error opening file.\n";
        return;
    }

    Inventory inv;
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&inv), sizeof(inv))) {
        if (inv.getItemID() == searchID) {
            cout << "Current Item Details:\n";
            inv.display();
            int newp;
            cout << "Enter new price: ";
            cin >> newp;
            inv.updateprice(newp);

            // Move the pointer back to the start of this record
            file.seekp(-static_cast<int>(sizeof(inv)), ios::cur);
            file.write(reinterpret_cast<char*>(&inv), sizeof(inv));

            cout << "price updated.\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Item with ID " << searchID << " not found.\n";
    }
    file.close();
}

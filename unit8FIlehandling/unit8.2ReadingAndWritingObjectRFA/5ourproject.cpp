/*
14.⁠ ⁠Write a C++ program to develop a file-based inventory management system using:
 A class Inventory with item ID, name, quantity, and price.
 Write and read multiple inventory objects to and from a binary file.
 Allow the user to:
o Search for a record using random access.
o Update item quantity directly using file pointers.
o Display all items.
*/
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip> //set for
using namespace std;
class Inventory
{
protected:
    int itemID;
    char name[50];
    int quantity;
    float price;

public:
    void input()
    {
        cout << "Enter the items Id: ";
        cin >> itemID;
        cin.ignore();
        cout << "Enter Item Name: ";
        cin.getline(name, 50);

        cout << "Enter the quantity: ";
        cin >> quantity;

        cout << "Enter the price: ";
        cin >> price;
    }
    void display() const
    {
        
       
        cout.setf(ios::left);
        cout.width(10);
        cout << itemID;
        cout.width(20);
        cout << name;
        cout.width(10);
        cout << quantity;
        cout.width(10);
        cout<<price;
        cout.width(10);
        cout << price*quantity << "\n";

         cout << "--------------------------------------------------------------" << endl;
    }
    int getItemID()
    {
        return itemID;
    }

    int updateQuantity(int newQuantity)
    {
        return quantity = newQuantity;
    }
};
// function declaration is here
void addItems(const char *filename);
void displayAllItems(const char *filename);
void searchItem(const char *filename, int searchID);
void updateItemQuantity(const char *filename, int searchID);
void clearInventory(const char* filename);
void Tableformat();
// Main function
int main()
{
    const char *filename = "inventory.dat";
    int choice, id;
    do
    {
        cout << "\nInventory Management System\n";
        cout << "0. Exit\n";
        cout << "1. Add Items\n";
        cout << "2. Display All Items\n";
        cout << "3. Search Item by ID\n";
        cout << "4. Update Item Quantity\n";
        cout << "5. Clear All Inventory\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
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

        case 5:
        {
            clearInventory(filename);
            break;

        }
        case 0:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
// add items
void addItems(const char *filename)
{
    ofstream file(filename, ios::binary | ios::app);
    if (!file)
    {
        cout << "Error opening file.\n";
        return;
    }
    Inventory inven;
    char choice;
    do
    {
        inven.input();
        file.write(reinterpret_cast<char *>(&inven), sizeof(inven));
        cout << "Add another item? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');
    file.close();
    cout << "\nDisplaying the recently added items: \n";
    Tableformat();
    inven.display();
}
// display all items one by one
void displayAllItems(const char *filename)
{
    ifstream file(filename, ios::binary);
    if (!file)
    {
        cout << "Error opening file.\n";
        return;
    }

    Inventory inven;
    bool empty = true;
        
     Tableformat();
    while (file.read(reinterpret_cast<char *>(&inven), sizeof(inven)))
    {
        inven.display();
        empty = false;
    }

    if (empty)
    {
        cout << "No items found in inventory.\n";
    }

    file.close();
}

void searchItem(const char *filename, int searchID)
{
    ifstream file(filename, ios::binary);
    if (!file)
    {
        cout << "Error opening file" << endl;
        return;
    }
    Inventory inven;
    bool found = false;
    while (file.read(reinterpret_cast<char *>(&inven), sizeof(inven)))
    {
        if (inven.getItemID() == searchID)
        {
            cout << "\n Item Found:\n";
            Tableformat();
            inven.display();
            found = true;
            break;
        }
    }
    if (!found)
    {
        cout << "Item with ID: " << searchID << " not found.\n";
    }
    file.close();
}

void updateItemQuantity(const char *filename, int searchID)
{
    fstream file(filename, ios::binary | ios::in | ios::out);
    if (!file)
    {
        cout << "Error opening file" << endl;
        return;
    }
    Inventory inven;
    bool found = false;

    while (file.read(reinterpret_cast<char *>(&inven), sizeof(inven)))
    {
        if (inven.getItemID() == searchID)
        {
            cout << "Current Item Details:" << endl;
            Tableformat();
            inven.display();
            int newQuantity;
            cout << "Enter new qualtity: ";

            cin >> newQuantity;
            inven.updateQuantity(newQuantity);

            file.seekp(-static_cast<int>(sizeof(inven)), ios::cur);
            file.write(reinterpret_cast<char *>(&inven), sizeof(inven));

            cout << "Quantity updated.\n";
            found = true;
            break;
        }
    }
    if (!found)
    {
        cout << "Item with ID " << searchID << " not found.\n";
    }
    file.close();
}


//delete all record
void clearInventory(const char *filename) {
    char choice;
    cout << "Do you really want to delete all records? (y/n): ";
    cin >> choice;
    if (choice == 'y' || choice == 'Y') {
        ofstream file(filename, ios::trunc);
        file.close();
        cout << "All inventory records cleared.\n";
    } else {
        cout << "Operation canceled.\n";
    }
}
void Tableformat(){
cout<<"-------------------------------------------------------------"<<endl;
     cout.setf(ios::left);
        cout.width(10);
        cout << "ItemID";
        cout.width(20);
        cout << "Name";
        cout.width(10);
        cout << "Quantity";
        cout.width(10);
        cout << "Price";
        cout.width(10);
        cout<<"Total Price"<<"\n";
        cout<<"--------------------------------------------------------------"<<endl;
}
/*
6. Comprehensive Practical: File Operations with File Pointers
Write a C++ program to:
 Write records of multiple employees into a binary file.
 Use file pointers to:
o Move to the beginning and end of the file.
o Jump to specific records using seekg() and seekp().
 Read and display all records and detect EOF properly.
*/
#include<iostream>
#include<fstream>
#include<cstring> // For strcpy
using namespace std;

class Employee {
    char name[30];
    int empId;
public:
    void input() {
        cout << "Enter the name: ";
        cin >> ws; // Clear leading whitespace
        cin.getline(name, 30);
        cout << "Enter the employee ID: ";
        cin >> empId;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << empId << endl;
    }
};

int main() {
    Employee e;
    fstream file("Employee.dat", ios::out | ios::binary | ios::trunc);

    if (!file) {
        cerr << "Error writing the file." << endl;
        return 1;
    }

    int n;
    cout << "Enter the number of employees: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter the details for employee " << i + 1 << ":\n";
        e.input();
        file.write(reinterpret_cast<char*>(&e), sizeof(e));
    }

    file.close();
    cout << "\nAll employee records written to file.\n";

    // Reopen file to read and use file pointers
    file.open("Employee.dat", ios::in | ios::binary);
    if (!file) {
        cerr << "Failed to open file for reading.\n";
        return 1;
    }

    // Move to beginning
    file.seekg(0, ios::beg);
    cout << "File pointer at beginning: " << file.tellg() << endl;

    // Move to end
    file.seekg(0, ios::end);
    cout << "File pointer at end: " << file.tellg() << endl;

    // Total number of records
    int totalBytes = file.tellg();
    int totalRecords = totalBytes / sizeof(Employee);
    cout << "\nTotal records: " << totalRecords << "\n\n";

    // Move back to beginning to read all records
    file.seekg(0, ios::beg);
    cout << "Reading all employee records:\n";

    int recordNum = 0;
    while (file.read(reinterpret_cast<char*>(&e), sizeof(e))) {
        cout << "\nRecord #" << ++recordNum << ":\n";
        e.display();
    }

    file.close();
    return 0;
}

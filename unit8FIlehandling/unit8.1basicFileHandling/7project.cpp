/*
7. Real-Life File Management System
Write a C++ program to create a file-based student management system that:
 Allows the user to:
o Add student records.
o Display all student records.
o Search for a student by roll number.
 Use text file storage and properly handle file pointers and EOF detection.

*/
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
private:
    int roll;
    string name;
    float marks;

public:
    Student() : roll(0), marks(0.0f), name("N/A") {}

    // Input data from user
    void input() {
        cout << "Enter Roll Number: ";
        cin >> roll;
        cin.ignore();  // Clear newline character
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Display student data
    void display() const {
        cout << "Roll: " << roll << "\nName: " << name << "\nMarks: " << marks << "\n";
    }

    int getRoll() const {
        return roll;
    }

    // Write student data to output stream (text format)
    void writeToFile(ofstream& outFile) const {
        outFile << roll << "\n" << name << "\n" << marks << "\n";
    }

    // Read student data from input stream (text format)
    bool readFromFile(ifstream& inFile) {
        if (!(inFile >> roll)) return false;
        inFile.ignore();  // ignore newline after roll
        if (!getline(inFile, name)) return false;
        if (!(inFile >> marks)) return false;
        inFile.ignore();  // ignore newline after marks
        return true;
    }
};

// Add new student to file
void addStudent(const string& filename) {
    ofstream outFile(filename, ios::app);
    if (!outFile) {
        cout << "Error opening file for writing.\n";
        return;
    }

    Student s;
    s.input();
    s.writeToFile(outFile);
    outFile.close();

    cout << "Student record added.\n";
}

// Display all student records
void displayAllStudents(const string& filename) {
    ifstream inFile(filename);
    if (!inFile) {
        cout << "Error opening file for reading.\n";
        return;
    }

    cout << "\nAll Student Records:\n";
    cout << "---------------------\n";

    Student s;
    while (s.readFromFile(inFile)) {
        s.display();
        cout << "---------------------\n";
    }

    inFile.close();
}

// Search for student by roll number
void searchStudentByRoll(const string& filename, int rollNo) {
    ifstream inFile(filename);
    if (!inFile) {
        cout << "Error opening file for reading.\n";
        return;
    }

    Student s;
    bool found = false;

    while (s.readFromFile(inFile)) {
        if (s.getRoll() == rollNo) {
            cout << "\nStudent found:\n";
            s.display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student with roll number " << rollNo << " not found.\n";
    }

    inFile.close();
}

int main() {
    const string filename = "students.txt";
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student Record\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by Roll Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addStudent(filename);
            break;
        case 2:
            displayAllStudents(filename);
            break;
        case 3: {
            int roll;
            cout << "Enter roll number to search: ";
            cin >> roll;
            searchStudentByRoll(filename, roll);
            break;
        }
        case 4:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 4);

    return 0;
}

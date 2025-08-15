/*
3. Update and Delete Record using Random File Access
Write a C++ program to:
 Write multiple student records to a binary file.
 Provide options to:
o Update a student&#39;s marks at a specific record position.
o Logically delete a student record (mark as deleted without removing the record
physically).

 Use seekg() and seekp() to directly move to and modify the desired record.
*/
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Student {
private:
    int roll;
    char name[30];
    float marks;
    bool isDeleted;

public:
    Student() : roll(0), marks(0.0), isDeleted(false) {
        strcpy(name, "N/A");
    }

    Student(int r, const char* n, float m) : roll(r), marks(m), isDeleted(false) {
        strncpy(name, n, sizeof(name) - 1);
        name[sizeof(name) - 1] = '\0';
    }

    void display() const {
        if (!isDeleted) {
            cout << "Roll: " << roll
                 << "\nName: " << name
                 << "\nMarks: " << marks << "\n";
        } else {
            cout << "Record is deleted.\n";
        }
    }

    void updateMarks(float newMarks) {
        marks = newMarks;
    }

    void markDeleted() {
        isDeleted = true;
    }

    bool getDeletedStatus() const {
        return isDeleted;
    }
};

int main() {
    const char* filename = "Student.dat";
    int choice;

    do {
        cout << "\nMENU:\n";
        cout << "1. Add Student Record\n";
        cout << "2. Display Student by Record Number\n";
        cout << "3. Update Student Marks\n";
        cout << "4. Logically Delete Student Record\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int roll;
            char name[30];
            float marks;

            cout << "Enter Roll: ";
            cin >> roll;
            cout << "Enter Name: ";
            cin.ignore(); // To flush the newline character
            cin.getline(name, sizeof(name));
            cout << "Enter Marks: ";
            cin >> marks;

            Student s(roll, name, marks);

            ofstream outFile(filename, ios::binary | ios::app);
            if (!outFile) {
                cout << "Error opening file.\n";
                break;
            }

            outFile.write(reinterpret_cast<char*>(&s), sizeof(s));
            outFile.close();
            cout << "Student record added.\n";
            break;
        }

        case 2: {
            int recordNo;
            cout << "Enter record number (starting from 0): ";
            cin >> recordNo;

            ifstream inFile(filename, ios::binary);
            if (!inFile) {
                cout << "Error opening file.\n";
                break;
            }

            Student s;
            inFile.seekg(recordNo * sizeof(Student), ios::beg);
            if (inFile.read(reinterpret_cast<char*>(&s), sizeof(s))) {
                cout << "\nRecord #" << recordNo << ":\n";
                s.display();
            } else {
                cout << "Record not found.\n";
            }

            inFile.close();
            break;
        }

        case 3: {
            int recordNo;
            float newMarks;
            cout << "Enter record number to update: ";
            cin >> recordNo;
            cout << "Enter new marks: ";
            cin >> newMarks;

            fstream file(filename, ios::in | ios::out | ios::binary);
            if (!file) {
                cout << "Error opening file.\n";
                break;
            }

            Student s;
            file.seekg(recordNo * sizeof(Student), ios::beg);
            if (file.read(reinterpret_cast<char*>(&s), sizeof(s))) {
                if (s.getDeletedStatus()) {
                    cout << "Cannot update. Record is marked as deleted.\n";
                } else {
                    s.updateMarks(newMarks);
                    file.seekp(recordNo * sizeof(Student), ios::beg);
                    file.write(reinterpret_cast<char*>(&s), sizeof(s));
                    cout << "Marks updated.\n";
                }
            } else {
                cout << "Record not found.\n";
            }

            file.close();
            break;
        }

        case 4: {
            int recordNo;
            cout << "Enter record number to delete: ";
            cin >> recordNo;

            fstream file(filename, ios::in | ios::out | ios::binary);
            if (!file) {
                cout << "Error opening file.\n";
                break;
            }

            Student s;
            file.seekg(recordNo * sizeof(Student), ios::beg);
            if (file.read(reinterpret_cast<char*>(&s), sizeof(s))) {
                if (s.getDeletedStatus()) {
                    cout << "Record already marked as deleted.\n";
                } else {
                    s.markDeleted();
                    file.seekp(recordNo * sizeof(Student), ios::beg);
                    file.write(reinterpret_cast<char*>(&s), sizeof(s));
                    cout << "Record marked as deleted.\n";
                }
            } else {
                cout << "Record not found.\n";
            }

            file.close();
            break;
        }

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}

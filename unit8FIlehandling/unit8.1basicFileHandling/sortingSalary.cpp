#include <iostream>
#include <fstream>
using namespace std;

class Employee {
public:
    int id;
    char name[50];
    float salary;

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin.ignore(); // clear buffer
        cin.getline(name, 50);
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() {
        cout << "ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

int main() {
    int n;

    cout << "How many employees? ";
    cin >> n;

    Employee emp;

    // Step 1: Write employee data to file
    ofstream fout("emp.dat", ios::binary);
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for employee " << i + 1 << ":\n";
        emp.input();
        fout.write(reinterpret_cast<char*>(&emp), sizeof(emp)); // using reinterpret_cast
    }
    fout.close();

    // Step 2: Read data from file into array
    Employee employees[100];
    int count = 0;

    ifstream fin("emp.dat", ios::binary);
    while (fin.read(reinterpret_cast<char*>(&emp), sizeof(emp))) { // using reinterpret_cast
        employees[count++] = emp;
    }
    fin.close();

    // Step 3: Sort by salary (simple bubble sort)
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (employees[i].salary > employees[j].salary) {
                Employee temp = employees[i];
                employees[i] = employees[j];
                employees[j] = temp;
            }
        }
    }

    // Step 4: Display sorted employees
    cout << "\nEmployees sorted by salary:\n";
    for (int i = 0; i < count; i++) {
        employees[i].display();
    }

    return 0;
}

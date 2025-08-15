/*
7. Demonstrate Exception Handling Flow
Write a C++ program that:
 Throws an exception from a function.
 Catch the exception in the main function.
 Display the flow of control when an exception is thrown and caught.
*/
#include <iostream>
using namespace std;

// Function to calculate grade based on marks
char calculateGrade(int marks) {
    cout << "Inside calculateGrade()" << endl;

    if (marks < 0 || marks > 100) {
        throw "Invalid marks entered! Marks should be between 0 and 100.";
    }

    if (marks >= 90) return 'A';
    else if (marks >= 80) return 'B';
    else if (marks >= 70) return 'C';
    else if (marks >= 60) return 'D';
    else return 'F';
}

int main() {
    int marks;
    cout << "=== Student Grading System ===" << endl;
    cout << "Enter student marks (0–100): ";
    cin >> marks;

    try {
        cout << "Calling calculateGrade()..." << endl;
        char grade = calculateGrade(marks);
        cout << "Grade calculated successfully." << endl;
        cout << "Student Grade: " << grade << endl;
    } catch (const char* errorMsg) {
        cout << "Exception caught in main(): " << errorMsg << endl;
    }

    cout << "Program continues after exception handling." << endl;
    return 0;
}

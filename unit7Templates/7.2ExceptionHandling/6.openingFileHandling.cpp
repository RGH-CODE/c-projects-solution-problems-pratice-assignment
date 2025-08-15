/*
6. Real-Life Application of Exception Handling
Write a C++ program to demonstrate:
 How exception handling can make a program robust by allowing controlled recovery from
runtime errors.
 Example: Handle file open failure using try, throw, and catch. If the file cannot be opened,
display an error and safely exit.
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename;
    cout << "Enter filename to open: ";
    cin >> filename;

    ifstream file;
    file.open(filename);

    try {
        if (!file) {
            throw "Error: Unable to open the file!";
        }

        // If file opens successfully
        cout << "File opened successfully!" << endl;
        string line;
        while (getline(file, line)) {
            cout << line << endl;
        }

        file.close();

    } catch (const char* errorMsg) {
        // Handle file open failure
        cout << "Exception caught: " << errorMsg << endl;
    } catch (...) {
        // Handle any other unknown exception
        cout << "An unknown error occurred while handling the file!" << endl;
    }

    cout << "Program ended safely." << endl;
    return 0;
}

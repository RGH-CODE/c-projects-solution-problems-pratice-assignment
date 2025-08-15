/*
4. Practical Use: Array Index Out of Bound
Write a C++ program to input elements into an array.
 Throw an exception if the user tries to access an array index that is out of bounds.
 Use try, throw, and catch to handle the exception and display an appropriate error message
*/
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int arr[SIZE];

    cout << "Enter " << SIZE << " elements into the array:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << "Element " << i << ": ";
        cin >> arr[i];
    }

    int index;
    cout << "\nEnter index to access element: ";
    cin >> index;

    try {
        if (index < 0 || index >= SIZE) {
            throw out_of_range("Error: Array index out of bounds!");
        }
        cout << "Element at index " << index << " is: " << arr[index] << endl;
    } catch (out_of_range &e) {
        cout << e.what() << endl;
    }

    return 0;
}

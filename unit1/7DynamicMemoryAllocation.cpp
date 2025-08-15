/*
Write a C++ program that dynamically allocates memory for an array of integers based
on user input. Accept elements from the user, display them, and then deallocate the
memory using delete.
*/
#include<iostream>
using namespace std;

int main() {
    int size;

    // Step 1: Ask user for size of array
    cout << "Enter the number of elements: ";
    cin >> size;

    // Step 2: Dynamically allocate memory
    int* arr = new int[size];

    // Step 3: Accept elements from the user
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    // Step 4: Display the elements
    cout << "You entered: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Step 5: Deallocate memory
    delete[] arr;

    return 0;
}

   
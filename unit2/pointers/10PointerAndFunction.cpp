/*
Write a C++ program to create a function that accepts an array and its size using pointers. The
function should calculate and return the sum of all elements in the array.
*/
#include <iostream>
using namespace std;

// Function to calculate sum of array elements using pointers
int calculateSum(int* arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; ++i) {
        sum += *(arr + i);  // Access using pointer arithmetic
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int* arr = new int[n];  // Dynamic array allocation

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> *(arr + i);
    }

    // Call function to calculate sum
    int total = calculateSum(arr, n);
    cout << "Sum of array: " << total << endl;

    delete[] arr;  // Free allocated memory
    return 0;
}

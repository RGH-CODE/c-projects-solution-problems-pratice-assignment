/*
Create a complete C++ project that demonstrates:
o A function with default arguments.
o A function that passes and returns values by reference.
o The use of pointer arithmetic for array operations.
o Inline function to calculate squares of all elements in the array.
*/
#include <iostream>
using namespace std;


// ✅ Inline function to calculate square
inline int square(int x) {
    return x * x;
}

// ✅ Function with default argument to initialize array
void fillArray(int* arr, int size, int defaultValue = 0) {
    for (int i = 0; i < size; ++i) {
       cin>>*(arr+i);  // Pointer arithmetic
    }
}

// ✅ Function that accepts and returns value by reference (sum of elements)
int& calculateSum(int* arr, int size, int &sum) {
    sum = 0;
    for (int i = 0; i < size; ++i) {
        sum += *(arr + i);  // Pointer arithmetic
    }
    return sum;
}

// ✅ Function to display array contents (using pointer arithmetic)
void displayArray(int* arr, int size) {
    cout << "Array elements: ";
    for (int i = 0; i < size; ++i) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

// ✅ Function to display squares of array elements using inline square()
void displaySquares(int* arr, int size) {
    cout << "Squares of elements: ";
    for (int i = 0; i < size; ++i) {
        cout << square(*(arr + i)) << " ";  // Inline function
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    // Dynamic allocation of array
    int* arr = new int[n];

    // Fill array using default argument
    fillArray(arr, n);  // defaultValue = 0

    // Display array
    displayArray(arr, n);

    // Display squares
    displaySquares(arr, n);

    // Calculate sum (pass and return by reference)
    int totalSum = 0;
    int &refSum = calculateSum(arr, n, totalSum);

    cout << "Sum of elements (via reference): " << refSum << endl;

    // Free memory
    delete[] arr;

    return 0;
}

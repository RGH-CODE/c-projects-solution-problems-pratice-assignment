/*
4. Templates and Inheritance
Write a C++ program to create:
 A base class template named Array that stores an array of any data type.
 A derived class template named SumArray that calculates the sum of the array elements.
 Demonstrate the use of templates with inheritance.
*/
#include <iostream>
using namespace std;

// Base class template
template <typename T>
class Array {
protected:
    T* arr;        // pointer to dynamic array
    int size;      // number of elements

public:
    // Constructor to initialize array
    Array(int s) {
        size = s;
        arr = new T[size];
    }

    // Method to input array elements
    void inputElements() {
        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cout << "Element [" << i << "]: ";
            cin >> arr[i];
        }
    }

    // Method to display array
    void displayElements() const {
        cout << "Array elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Destructor to free memory
    virtual ~Array() {
        delete[] arr;
    }
};

// Derived class template
template <typename T>
class SumArray : public Array<T> {
public:
    // Constructor
    SumArray(int s) : Array<T>(s) {}

    // Method to calculate sum
    T calculateSum() {
        T sum = 0;
        for (int i = 0; i < this->size; i++) {
            sum += this->arr[i];
        }
        return sum;
    }
};

int main() {
    // Demonstrate with int type
    cout << "Integer Array Example:\n";
    SumArray<int> intArray(5);
    intArray.inputElements();
    intArray.displayElements();
    cout << "Sum: " << intArray.calculateSum() << endl;

    cout << "\n-----------------------------\n";

    // Demonstrate with float type
    cout << "Float Array Example:\n";
    SumArray<float> floatArray(3);
    floatArray.inputElements();
    floatArray.displayElements();
    cout << "Sum: " << floatArray.calculateSum() << endl;

    return 0;
}

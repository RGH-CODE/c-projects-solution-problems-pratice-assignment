/*
7. Comprehensive Practical-Project:
Write a C++ program to design a generic array processing system that:
 Uses a class template to handle arrays of any type.
 Includes a function template to sort the array.
 Includes another function template with multiple arguments to display array elements with
labels.
Demonstrate the system with both int and float arrays.
*/
#include <iostream>
#include <string>
using namespace std;

// ------------ CLASS TEMPLATE FOR ARRAY HANDLING ------------
template <typename T>
class ArrayProcessor {
private:
    T* arr;
    int size;
public:
    ArrayProcessor(int s) {
        size = s;
        arr = new T[size];
    }

    void input() {
        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cout << "Element [" << i << "]: ";
            cin >> arr[i];
        }
    }

    T* getArray() const {
        return arr;
    }

    int getSize() const {
        return size;
    }

    ~ArrayProcessor() {
        delete[] arr;
    }
};

// ------------ FUNCTION TEMPLATE TO SORT AN ARRAY ------------
template <typename T>
void sortArray(T arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = i + 1; j < size; ++j) {
            if (arr[j] < arr[i]) {
                swap(arr[i], arr[j]);
            }
        }
    }
}

// ------------ FUNCTION TEMPLATE WITH MULTIPLE ARGUMENTS ------------
template <typename T>
void displayArrayWithLabel(const string& label, T arr[], int size) {
    cout << label << ": ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// ------------ MAIN FUNCTION ------------
int main() {
    // ---------- INT ARRAY ----------
    cout << "Processing Integer Array\n";
    ArrayProcessor<int> intProcessor(5);
    intProcessor.input();
    int* intArr = intProcessor.getArray();
    int intSize = intProcessor.getSize();

    sortArray(intArr, intSize);
    displayArrayWithLabel("Sorted Integer Array", intArr, intSize);

    // ---------- FLOAT ARRAY ----------
    cout << "\nProcessing Float Array\n";
    ArrayProcessor<float> floatProcessor(4);
    floatProcessor.input();
    float* floatArr = floatProcessor.getArray();
    int floatSize = floatProcessor.getSize();

    sortArray(floatArr, floatSize);
    displayArrayWithLabel("Sorted Float Array", floatArr, floatSize);

    return 0;
}

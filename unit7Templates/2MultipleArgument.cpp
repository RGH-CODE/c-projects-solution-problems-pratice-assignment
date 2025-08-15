/*
2. Function Template with Multiple Arguments
Write a C++ program to create a function template that:
 Accepts two arguments of possibly different data types and displays them.
 Call the template function with combinations like int and float, float and string, etc.
*/
#include <iostream>
#include <string>
using namespace std;

// Function template with two different data types
template <typename T1, typename T2>
void display(T1 a, T2 b) {
    cout << "First value: " << a << "\n";
    cout << "Second value: " << b << "\n";
    cout << "------------------------\n";
}

int main() {
    // Call the template function with different type combinations
    display(5, 3.14f);               // int and float
    display(4.2f, string("Hello"));  // float and string
    display(string("Age"), 25);      // string and int
    display('A', true);              // char and bool

    return 0;
}

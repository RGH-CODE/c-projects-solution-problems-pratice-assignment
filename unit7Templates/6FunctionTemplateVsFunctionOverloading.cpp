/*
6. Function Template vs. Function Overloading
Write a C++ program to compare:
 A function template for swapping two variables of any type.
 Traditional function overloading to swap int, float, and char.
*/#include <iostream>
using namespace std;

// ------------------ Function Template ------------------
template <typename T>
void swapTemplate(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
    cout << "Swapped using Template: " << a << ", " << b << endl;
}

// ------------------ Function Overloading ------------------

// Overload for int
void swapOverload(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "Swapped int using Overload: " << a << ", " << b << endl;
}

// Overload for float
void swapOverload(float &a, float &b) {
    float temp = a;
    a = b;
    b = temp;
    cout << "Swapped float using Overload: " << a << ", " << b << endl;
}

// Overload for char
void swapOverload(char &a, char &b) {
    char temp = a;
    a = b;
    b = temp;
    cout << "Swapped char using Overload: " << a << ", " << b << endl;
}

// ------------------ Main Function ------------------
int main() {
    int x = 5, y = 10;
    float f1 = 1.1f, f2 = 2.2f;
    char c1 = 'A', c2 = 'B';

    cout << "=== Using Function Overloading ===" << endl;
    swapOverload(x, y);
    swapOverload(f1, f2);
    swapOverload(c1, c2);

    cout << "\n=== Using Function Template ===" << endl;
    swapTemplate(x, y);
    swapTemplate(f1, f2);
    swapTemplate(c1, c2);

    return 0;
}

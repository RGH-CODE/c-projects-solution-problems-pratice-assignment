/*
Write a C++ program to explain why the following operators cannot be overloaded:
 Scope resolution operator ::
 Sizeof operator
 Ternary (conditional) operator ?:
 Member access operators . and .*/
#include <iostream>
using namespace std;
class Example
{
public:
    void display()
    {
        cout << "This is an example class." << endl;
    }
};
int main()
{
    Example ex;
    ex.display();

    // The following operators cannot be overloaded:
    // 1. Scope resolution operator ::
    // 2. Sizeof operator
    // 3. Ternary (conditional) operator ?:
    // 4. Member access operators . and ->

    // Uncommenting the following lines will result in compilation errors
    // int size = sizeof(ex); // Cannot overload sizeof
    // Example* ptr = &ex; ptr->display(); // Cannot overload member access operator

    return 0;
}

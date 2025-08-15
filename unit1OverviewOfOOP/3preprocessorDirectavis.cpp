/*
Write a C++ program to calculate the area of a circle. Use a preprocessor directive to
define the value of π (pi). Include header files using #include and demonstrate conditional
compilation using #ifdef and #endif.
*/
#include<iostream>
using namespace std;
#define PI 3.14
int main() {
    float radius, area;
//#define DEBUG   COMMENTED so that additinal below debug section wont be print 
    // Input radius
    cout << "Enter the radius of the circle: ";
    cin >> radius;

    // Calculate area using the formula: area = π * r^2
    area = PI * radius * radius;

    // Display result
    cout << "Area of the circle is: " << area <<endl;
    // Conditional compilation block
    #ifdef DEBUG
    cout << "[DEBUG] Radius entered: " << radius << endl;
        cout << "[DEBUG] Value of PI used: " << PI << endl;
        cout << "[DEBUG] Area calculated: " << area << endl;
    #endif
return 0;
}
/*
3. Parameterized Constructor
Write a C++ program to create a class Circle with:
 Data member: radius.
 A parameterized constructor to initialize the radius.
 A function to calculate and display the area.
Demonstrate object creation by passing values at the time of object declaration.
*/
#include <iostream>
using namespace std;
class Circle {
private:
    double radius;
public:
    // Parameterized constructor
    Circle(double r) : radius(r) {}
    void displayArea() {
        
        cout << "Area of Circle: " <<  3.14159 * radius * radius<< endl;
    }
};
int main(){

Circle c(2);
c.displayArea();
return 0;
}
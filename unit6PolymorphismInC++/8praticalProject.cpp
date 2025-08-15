/*
8. Comprehensive Practical-Project:
Write a C++ program to design a shape management system using:
 Static polymorphism (function overloading for calculating perimeter and area).
 Dynamic polymorphism using virtual functions to display shapes.
 Abstract base class with pure virtual functions.
 Base class pointers to handle multiple shape objects.
*/
#include <iostream>
#include <cmath>
using namespace std;

// Abstract base class
class Shape {
public:
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void display() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() const override {
        return M_PI * radius * radius;
    }
    double perimeter() const override {
        return 2 * M_PI * radius;
    }
    void display() const override {
        cout << "Circle:\n";
        cout << " Radius = " << radius << "\n";
        cout << " Area = " << area() << "\n";
        cout << " Perimeter = " << perimeter() << "\n";
    }
};

class Rectangle : public Shape {
private:
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const override {
        return length * width;
    }
    double perimeter() const override {
        return 2 * (length + width);
    }
    void display() const override {
        cout << "Rectangle:\n";
        cout << " Length = " << length << ", Width = " << width << "\n";
        cout << " Area = " << area() << "\n";
        cout << " Perimeter = " << perimeter() << "\n";
    }
};

class Triangle : public Shape {
private:
    double side;
public:
    Triangle(double s) : side(s) {}
    double area() const override {
        return (sqrt(3) / 4) * side * side;
    }
    double perimeter() const override {
        return 3 * side;
    }
    void display() const override {
        cout << "Equilateral Triangle:\n";
        cout << " Side = " << side << "\n";
        cout << " Area = " << area() << "\n";
        cout << " Perimeter = " << perimeter() << "\n";
    }
};

int main() {
    // Fixed size array of pointers to Shape
    const int maxShapes = 3;
    Shape* shapes[maxShapes];

    // Manually create shape objects and store pointers
    shapes[0] = new Circle(5.0);
    shapes[1] = new Rectangle(4.0, 6.0);
    shapes[2] = new Triangle(3.0);

    // Loop through and display each shape using base class pointer
    for (int i = 0; i < maxShapes; ++i) {
        shapes[i]->display();
        cout << "-----------------------\n";
    }

    // Clean up allocated memory
    for (int i = 0; i < maxShapes; ++i) {
        delete shapes[i];
    }

    return 0;
}

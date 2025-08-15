/*
Write a C++ program to create two classes:
 Celsius (stores temperature in Celsius)
 Fahrenheit (stores temperature in Fahrenheit)
Implement data conversion from a Celsius object to a Fahrenheit object using:
 A constructor or type conversion function.
Example:
Celsius C1(100);
Fahrenheit F1;
F1 = C1; // Converts Celsius object to Fahrenheit object
*/
#include <iostream>
using namespace std;

// Celsius Class
class Celsius {
private:
    float celsius;

public:
    // Constructor
    Celsius(float c = 0) : celsius(c) {}

    // Getter function
    float getCelsius() const {
        return celsius;
    }

    // Display function
    void display() const {
        cout << "Temperature in Celsius: " << celsius << "°C" << endl;
    }
};

// Fahrenheit Class
class Fahrenheit {
private:
    float fahrenheit;

public:
    // Default constructor
    Fahrenheit(float f = 0) : fahrenheit(f) {}

    // ✅ Conversion constructor: Celsius to Fahrenheit
    Fahrenheit(const Celsius& c) {
        fahrenheit = (c.getCelsius() * 9.0 / 5.0) + 32;
    }

    // Display function
    void display() const {
        cout << "Temperature in Fahrenheit: " << fahrenheit << "°F" << endl;
    }
};

int main() {
    Celsius C1(100); // 100°C
    Fahrenheit F1;

    // Display Celsius temperature
    C1.display();

    // Class-to-class conversion using constructor
    F1 = C1; // Calls Fahrenheit(const Celsius& c)

    // Display Fahrenheit temperature
    F1.display();

    return 0;
}

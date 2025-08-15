/*
3. Class Templates
Write a C++ program to create a class template named Calculator that:
 Accepts any data type.
 Performs addition, subtraction, multiplication, and division.
 Demonstrate the class template with different data types like int and float.
*/
#include <iostream>
using namespace std;

// Class template definition
template <typename T>
class Calculator {
private:
    T num1, num2;

public:
    // Constructor
    Calculator(T a, T b) : num1(a), num2(b) {}

    // Addition
    T add() {
        return num1 + num2;
    }

    // Subtraction
    T subtract() {
        return num1 - num2;
    }

    // Multiplication
    T multiply() {
        return num1 * num2;
    }

    // Division
    T divide() {
        if (num2 != 0)
            return num1 / num2;
        else {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
    }

    // Display results
    void displayResults() {
        cout << "Numbers: " << num1 << " and " << num2 << endl;
        cout << "Addition: " << add() << endl;
        cout << "Subtraction: " << subtract() << endl;
        cout << "Multiplication: " << multiply() << endl;
        cout << "Division: " << divide() << endl;
        cout << "------------------------------" << endl;
    }
};

int main() {
    // Using Calculator with int
    Calculator<int> intCalc(10, 5);
    cout << "Using int values:\n";
    intCalc.displayResults();

    // Using Calculator with float
    Calculator<float> floatCalc(7.5f, 2.5f);
    cout << "\nUsing float values:\n";
    floatCalc.displayResults();

    return 0;
}

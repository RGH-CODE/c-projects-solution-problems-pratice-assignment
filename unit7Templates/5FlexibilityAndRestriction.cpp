/*
5. Rules for Using Templates (Type Flexibility and Restrictions)
Write a C++ program that demonstrates:
 Correct use of templates to create functions and classes for multiple data types.
 Explain and demonstrate why template parameters must support the required operators (like +, -).
 Attempt to pass an unsupported type (like a user-defined class without + operator) and handle the
compilation issue using meaningful comments.
*/
#include <iostream>
#include <string>
using namespace std;

// Function template to add two values
template <typename T>
T addValues(T a, T b) {
    return a + b;  // This requires '+' to be defined for T
}

// Class template to store and add two values
template <typename T>
class Adder {
private:
    T val1, val2;

public:
    Adder(T a, T b) : val1(a), val2(b) {}

    T add() {
        return val1 + val2; // '+' operator must be defined for type T
    }
};

// --------- A user-defined class without '+' operator ---------
class CustomData {
private:
    int value;

public:
    CustomData(int v) : value(v) {}

    void display() const {
        cout << "Value = " << value << endl;
    }

    // Uncomment this to fix the template error
    
    CustomData operator+(const CustomData& other) const {
        return CustomData(this->value + other.value);
    }
    
};

int main() {
    // ✔️ Using function template with built-in types
    cout << "Adding ints: " << addValues(3, 5) << endl;
    cout << "Adding floats: " << addValues(2.5f, 4.1f) << endl;

    // ✔️ Using class template with built-in types
    Adder<int> intAdder(10, 20);
    cout << "Class template (int): " << intAdder.add() << endl;

    Adder<float> floatAdder(1.5f, 2.5f);
    cout << "Class template (float): " << floatAdder.add() << endl;

    // ❌ Using with unsupported type (CustomData)
    // The below lines will cause compilation error because '+' is not defined for CustomData


    CustomData d1(10), d2(20);
    Adder<CustomData> customAdder(d1, d2);
    CustomData result = customAdder.add(); // ❌ Compilation error here
    result.display();


    /*
    Error: 
    no match for ‘operator+’ (operand types are ‘CustomData’ and ‘CustomData’)
    This is because templates assume the data type supports required operators.
    */

    cout << "\nTo fix the above error, overload the '+' operator in the CustomData class." << endl;

    return 0;
}

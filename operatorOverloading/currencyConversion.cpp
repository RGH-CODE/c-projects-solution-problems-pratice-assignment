/*
Create two classesRupee and Dollar respectively. Write conversion operator to convert between Rupee and Dollar assuming that 1 dollar equals 133 rupees. Write a main program that allows the user to enter an amount in either currncy and then converts it to other currency and displays the result.
*/
#include <iostream>
using namespace std;

class Dollar; // Forward declaration

class Rupee {
private:
    float amount;
public:
    // Constructor
    Rupee(float amt = 0) {
        amount = amt;
    }

    // Getter
    float getAmount() const {
        return amount;
    }

    // Conversion operator: Rupee to Dollar
    operator Dollar();

    // Display
    void display() const {
        cout << "Amount in Rupees: ₹" << amount << endl;
    }
};

class Dollar {
private:
    float amount;
public:
    // Constructor
    Dollar(float amt = 0) {
        amount = amt;
    }

    // Getter
    float getAmount() const {
        return amount;
    }

    // Conversion operator: Dollar to Rupee
    operator Rupee() {
        return Rupee(amount * 133);
    }

    // Display
    void display() const {
        cout << "Amount in Dollars: $" << amount << endl;
    }
};

// Define conversion from Rupee to Dollar
Rupee::operator Dollar() {
    return Dollar(amount / 133);
}

int main() {
    int choice;
    float value;

    cout << "Currency Converter\n";
    cout << "1. Convert Rupees to Dollars\n";
    cout << "2. Convert Dollars to Rupees\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter amount in Rupees: ";
        cin >> value;
        Rupee r(value);
        Dollar d = r; // Implicit conversion using operator Dollar()
        r.display();
        d.display();
    }
    else if (choice == 2) {
        cout << "Enter amount in Dollars: ";
        cin >> value;
        Dollar d(value);
        Rupee r = d; // Implicit conversion using operator Rupee()
        d.display();
        r.display();
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}


/*
6. Manipulators (endl, setw, setprecision)
 Write a C++ program that inputs three product names, their prices, and quantities, then
displays them in a tabular format using setw. Display the total price with two decimal
places using setprecision. Use endl for line breaks.
*/
#include <iostream>
#include <iomanip>  // for setw, setprecision, fixed
using namespace std;

int main() {
    string product1, product2, product3;
    float price1, price2, price3;
    int qty1, qty2, qty3;

    // Input
    cout << "Enter name, price, and quantity of product 1: ";
    cin >> product1 >> price1 >> qty1;

    cout << "Enter name, price, and quantity of product 2: ";
    cin >> product2 >> price2 >> qty2;

    cout << "Enter name, price, and quantity of product 3: ";
    cin >> product3 >> price3 >> qty3;

    // Output
    cout << endl;
    cout << setw(15) << "Product" 
         << setw(10) << "Price" 
         << setw(10) << "Quantity" 
         << setw(15) << "Total Price" << endl;

    cout << fixed << setprecision(2);  // Set decimal precision to 2

    cout << setw(15) << product1 
         << setw(10) << price1 
         << setw(10) << qty1 
         << setw(15) << price1 * qty1 << endl;

    cout << setw(15) << product2 
         << setw(10) << price2 
         << setw(10) << qty2 
         << setw(15) << price2 * qty2 << endl;

    cout << setw(15) << product3 
         << setw(10) << price3 
         << setw(10) << qty3 
         << setw(15) << price3 * qty3 << endl;

    return 0;
}

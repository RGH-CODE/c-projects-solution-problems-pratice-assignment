/*1. Basic Exception Handling: try, throw, and catch
Write a C++ program to input two numbers and divide them.
 Use try, throw, and catch to handle the exception if the divisor is zero.
 Display a proper message for division by zero.*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    double numerator, denominator, result;

    cout << "Enter numerator: ";
    cin >> numerator;

    cout << "Enter denoimnator: ";
    cin >> denominator;

    try
    {
        if (denominator == 0)
        {
            throw "Division by zero error!";
        }

        result = numerator / denominator;
        cout << "Result: " << result << endl;
    }
    catch (const char *errorMsg)
    {
        cout << "Exception caught: " << errorMsg << endl;
    }
    return 0;
}
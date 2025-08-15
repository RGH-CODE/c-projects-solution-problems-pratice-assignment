
/* 3. Catching All Exceptions
Write a C++ program to input two integers and divide them.
 Handle specific exceptions like division by zero.
 Use catch(...) to catch all types of unexpected exceptions.
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    double numerator, denominator, result;

    cout << "Enter the numerator: ";
    cin >> numerator;

    cout << "Enter the Denominator: ";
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

    catch (...)
    {
        cout << "An unknown exception occurred!" << endl;
    }

    return 0;
}

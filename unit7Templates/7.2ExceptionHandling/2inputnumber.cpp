
/*Write a C++ program to input an integer value from the user.
 Throw different types of exceptions for the following cases:
o If the input is zero, throw an integer.
o If the input is negative, throw a string message.
o If the input is positive but greater than 100, throw a float value.
 Use multiple catch blocks to handle each type of exception separately.*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int value;

    cout << "Enter an integer value: ";
    cin >> value;

    try
    {
        if (value == 0)
        {
            throw 0;
        }
        else if (value < 0)
        {
            throw string("Negative value entered!");
        }
        else if (value > 100)
        {
            throw 100.0f;
        }
        else
        {
            cout << "Valid input: " << value << endl;
        }
    }
    catch (int e)
    {
        cout << "Exception caught : Input is zero (int exception)." << endl;
    }
    catch (string msg)
    {
        cout << "Exception caught: " << msg << endl;
    }
    catch (float f)
    {
        cout << "Exeption caught: Value is greater than 100(float exception)." << endl;
    }

    return 0;
}

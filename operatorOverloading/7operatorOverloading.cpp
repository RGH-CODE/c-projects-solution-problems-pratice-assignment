/*

Write a C++ program to create a class Matrix that:
 Stores a 2D matrix using arrays.
 Overloads the ‘+’ operator to add two matrices.
 Overloads the ‘-’ operator to subtract two matrices.
 Uses member functions to perform operator overloading.
*/
#include <iostream>
using namespace std;

class Matrix {
private:
    int array[2][2];

public:
    // Parameterized constructor
    Matrix(int a[2][2]) {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                array[i][j] = a[i][j];
            }
        }
    }

    // Default constructor (important for operator overloading)
    Matrix() {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                array[i][j] = 0;
            }
        }
    }

    // Display function
    void display() const {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                cout << array[i][j] << " ";
            }
            cout << "\n";
        }
    }

    // Overload + operator
    Matrix operator+(const Matrix& m) const {
        Matrix result;
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                result.array[i][j] = this->array[i][j] + m.array[i][j];
            }
        }
        return result;
    }

    // Overload - operator
    Matrix operator-(const Matrix& m) const {
        Matrix result;
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                result.array[i][j] = this->array[i][j] - m.array[i][j];
            }
        }
        return result;
    }
};

int main() {
    int arr1[2][2] = { {1, 2}, {3, 4} };
    int arr2[2][2] = { {5, 6}, {7, 8} };

    Matrix m1(arr1);
    Matrix m2(arr2);

    // Demonstrate operator overloading
    Matrix m3 = m1 + m2;
    Matrix m4 = m1 - m2;

    cout << "Matrix 1:\n";
    m1.display();
    cout << "Matrix 2:\n";
    m2.display();
    cout << "Matrix 1 + Matrix 2:\n";
    m3.display();
    cout << "Matrix 1 - Matrix 2:\n";
    m4.display();

    return 0;
}


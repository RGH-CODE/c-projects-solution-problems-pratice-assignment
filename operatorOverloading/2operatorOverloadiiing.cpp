

/*
Write a C++ program to create a class Distance that stores feet and inches.
 Overload the ‘&gt;’ operator to compare two Distance objects based on their total length.
 Display the comparison result.
*/

#include <iostream>
using namespace std;

class Distance{
private:
    int feet;
    int inches;

public:
    // Constructor to initialize values
    Distance(int f=0, int i=0) {
        feet=f;
        inches=i;
    }

    // overload > operator
   bool operator>(const Distance& d) const {
    int totalInches1 = feet * 12 + inches;
    int totalInches2 = d.feet * 12 + d.inches;
    return totalInches1 > totalInches2;
}

    // Function to display height
    void display() {
        cout<< feet << " meters " << inches << " inches" << endl;
    }
};



int main() {
 Distance d1(2, 80);  
Distance d2(1, 50);   
   

    cout << "First Distance: ";
    d1.display();

    

    cout << "Second distance: ";
    d2.display();

    if (d1 > d2) {
        cout << "\nFirst distance is greater than second distance.\n";
        d1.display();
    } else {
        cout << "Second distance is greater than first distance.\n";
        d2.display();
    } 

    return 0;
}

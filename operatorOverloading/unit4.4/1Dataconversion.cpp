/*
1. Basic to User-Defined (Class) Conversion
Write a C++ program to create a class Length that:
 Stores a distance in meters.
 Overloads a constructor that allows conversion of a basic float type (representing meters) into a
Length object.
Example:
Length L1;
L1 = 5.5; // Converts basic float to Length object
*/
#include<iostream>
using namespace std;
class Length{
    private:
    float meters;
    public:
    // Default constructor initializes meters to 0.0
    Length (){
        meters=0.0;
    }
    //parametirized consstructor for conversion from float to length
    Length(float m) {meters=m;}
   void display()const {
    cout<<"Length: "<<meters<<" meters"<<endl;
   } 
};
int main(){
Length l; 
// Basic to user-defined conversion (float to Length)
   
l=5.5; // Automatically calls the Length(float) constructor

l.display(); 
    return 0;
}
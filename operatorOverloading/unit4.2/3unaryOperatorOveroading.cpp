/*
Write a C++ program to create a class Number that:
 Stores an integer.
 Overloads the negation operator (-obj) to return the negative of the stored value.
 Demonstrate the negation effect using an object.
*/
#include<iostream>
using namespace std;
class Number{
int value;
public:
Number(int v):value(v){}
void display()const {
    cout<<"value: "<<value<<endl;
}
    int operator-() const {
        return -value;
    }

};
int main(){
Number num(25);
cout<<"Original: ";
num.display();
int negativeValue=-num; // Using negation operator
cout<<"Negated value: "<<negativeValue<<endl; // Displaying the negated value


    return 0;
}
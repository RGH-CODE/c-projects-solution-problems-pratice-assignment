/*

Write a C++ program to create a class Box and overload the ‘*’ operator to multiply the volumes of two
boxes.
 Ensure the program follows the rules of operator overloading, such as:
o At least one operand must be a user-defined type.
o Cannot create new operators.
o Use member function syntax correctly.
*/
#include<iostream>
using namespace std;
class Box{
private:
double length;
double width;
double height;
public:
Box(double l=0,double w=0,double h=0){
    length=l;
    width=w;
    height=h;
}
void displayDimensions() const{
    cout<<"length: "<<length<<"\twidth: "<<width<<"\theight: "<<height<<endl;
}


Box operator*(const Box& b)const {

    return Box(length * b.length, width * b.width, height * b.height);
}
double volume() const {
    return length *width*height;
}
};

int main(){

Box b1(2.0,3.0,4.0);
Box b2(1.0,2.0,3.0);
cout<<"Box 1 dimensions:";
b1.displayDimensions();
cout<<"Box 2 dimensions:";
b2.displayDimensions();

Box b3=b1*b2;// Using overloaded * operator
cout<<"combined dimensions of boox 1 and box 2:   ";
b3.displayDimensions();

cout<<"volume of box 1 * box 2 is :"<<b3.volume()<<endl;
    return 0;
}
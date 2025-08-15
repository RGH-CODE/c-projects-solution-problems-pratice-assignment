/*
Write a C++ program to create two classes Box and Printer.
 Make Printer a friend class of Box.
 Allow the Printer class to access and display the private dimensions of the Box class.
*/
#include<iostream>
using namespace std;
class Printer;
class Box {
private:
float length;
float breadth;
float height;
public:
Box(float l,float b,float h):length(l),breadth(b),height(h){}
friend class Printer;
};
class Printer{
    public:
 void   displayBoxDimensions(const Box &b){
cout<<"Box dimensions: "<<endl;
cout<<"Height: "<<b.height<<endl;
cout<<"Breadth: "<<b.breadth<<endl;
cout<<"Length: "<<b.length<<endl;
 }
};
int main(){
    Box mybox(10.5,7.2,4.8);
    Printer p;
    p.displayBoxDimensions(mybox);
    return 0;
    return 0;
}
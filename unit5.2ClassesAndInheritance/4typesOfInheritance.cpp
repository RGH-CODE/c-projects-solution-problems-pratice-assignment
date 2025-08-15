/*
Write a C++ program to create:
 A base class Shape and a derived class Rectangle.
 Display the area of the rectangle using functions from both classes.
*/
#include<iostream>
#include<string>
using namespace std;

class Shape{
protected:
float length,breadth;
public:
void getDimension(float l,float b){
length=l;
breadth=b;
}
void showArea(){
    cout<<"Area of Rectangle is :"<<length*breadth<<endl;
}

};
class Rectangle:public Shape{
public:

void displayArea(){
    cout<<"Area of Rectangle :"<<length*breadth<<endl;
}
};
int main(){
Rectangle r;
cout<<"Displaying from  Base class\n";
r.getDimension(2,10);
r.showArea();
cout<<"\n Displaying form derived class\n";
r.displayArea();
    return 0;
}
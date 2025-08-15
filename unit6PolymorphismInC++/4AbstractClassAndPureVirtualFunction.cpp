/*
4. Abstract Class and Pure Virtual Function
Write a C++ program to:
 Create an abstract base class Shape with a pure virtual function area().
 Derive classes Circle and Rectangle that provide their own implementation of area().
 Demonstrate that abstract classes cannot be instantiated and show the correct use of pure
virtual functions.
*/
#include<iostream>
#include<cmath>
using namespace std;
class Shape{
    public:
    virtual void area()=0; //pure virtual function makes class abstract 

};
class Circle:public Shape{
private:
double radius;
public:
Circle(double r):radius(r){};
void area(){
cout<<"Area of circle is: "<<M_PI*radius*radius<<endl;
}
};
class Rectangle : public Shape{
private:
double length;
double breadth;
public:
Rectangle(double l,double b):length(l),breadth(b){};
void area(){
cout<<"Area of Rectangle is: "<<length*breadth<<endl;
}
};


int main(){
//Shape s;//error cause base class is abstract class and it can not be initiated(don't have object )
Shape *s;
Circle c(2);
Rectangle r(2,3);
s=&c;
s->area();
s=&r;
s->area();

return 0;
}
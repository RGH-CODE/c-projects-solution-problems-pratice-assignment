/*
 Write a C++ program to create two classes Rectangle and Square.
 Write a friend function that can access the private members of both classes and calculate the
total area.
*/
#include<iostream>
using namespace std;
class Square; //fordward declaration
class Rectangle{
private:
double length;
double breadth;  
public:
Rectangle (double l,double b):length(l),breadth(b){}  
friend double getTotalArea(Rectangle &r,Square & s);
};
class Square{
double length;
public:
Square(double l):length(l){}
friend double getTotalArea(Rectangle &r,Square & s);
};
double getTotalArea(Rectangle &r,Square & s){
double AreaRec=r.length*r.breadth;
double AreaSq=s.length*s.length;
return AreaRec+AreaSq;
}
int main(){
Rectangle rec(4.0,5.0);
Square sq(2.00);
cout<<"Total Area of rectangle + square : "<<getTotalArea(rec,sq)<<endl;
    return 0;
}
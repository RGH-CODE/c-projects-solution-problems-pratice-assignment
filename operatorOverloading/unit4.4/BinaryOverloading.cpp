/*
Write a program to create a class named height with data members meter(int) and centimeter(int). Overload the binary + operator using friend function to add two heights.
*/
#include<iostream>
using namespace std;
class Height{
private:
int meter;
int centimeter;
public:
//comstructor to initialize values
Height(int m=0,int c=0){
    meter=m;
    centimeter=c;
}
void display(){
    cout<<"Height: "<<meter<<" m "<<centimeter<<" cm"<<endl;
}
//overload binary + operator using friend function
friend Height operator+(const Height &h1,const Height &h2);
};
//definition of overload binary +operator
Height operator+(const Height &h1,const Height &h2){
    Height result;
    result.centimeter=h1.centimeter+h2.centimeter;
    result.meter=h1.meter+h2.meter+(result.centimeter/100);
    result.centimeter%=100;
    return result;

}
int main(){
    Height h1(10,20);
    Height h2(5,80);
    cout<<"Height 1: ";
    h1.display();
    cout<<"Height 2: ";
    h2.display();
    Height h3=h1+h2;// using overloaded + operator
    cout<<"Height after addition: ";
    h3.display();
    return 0;
}
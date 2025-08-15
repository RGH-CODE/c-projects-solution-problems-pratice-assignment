/*
1. Static Polymorphism: Function Overloading and Operator Overloading
Write a C++ program to demonstrate static polymorphism by:
 Overloading a function named display() to handle both integers and strings.
 Overloading the + operator to add two complex numbers.
*/
#include<iostream>
#include<string>
using namespace std;
//class for function overloading
class Display{
public:
//function overloading
void display(int num){
cout<<"Integer: "<<num<<endl;
}
void display(const string s){
cout<<"String: "<<s<<endl;
}
};
//class fro operator overloading
class Complex{
private:
int real;
float img;
public:
Complex(int r=0,float i=0){
    real=r;
    img=i;
}
Complex operator+(Complex &c){
Complex result;
result.real=real+c.real;
result.img=img+c.img;
return result;
}
void display(){
cout<<real<<" + "<<img<<"i"<<endl;;
}
};
int main(){
Display d;
d.display(12);
d.display("My name is Rajesh Ghimire");

cout<<"Operator overloading \n";
 Complex c1(2,3.3),c2(3,4.4);
 Complex c3=c1+c2; //operator overloading

 cout<<"First complex number: ";
 c1.display();
cout<<"second complex number: ";
c2.display();
cout<<"Sum of complex numbers: ";
c3.display();
}

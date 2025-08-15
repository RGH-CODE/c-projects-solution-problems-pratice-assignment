/*
Write a C++ program to create a class Complex to represent complex numbers.
 Overload the ‘+’ operator to add two complex numbers using a member function.
 Display the result using a member function.
*/
#include<iostream>
using namespace std;
class Complex{
private:
float real;
float img;
public:
Complex(float r=0,float i=0){
real=r;
img=i;
}
Complex operator+( const Complex& com){
    Complex temp;
    temp.real=real+com.real;
    temp.img=img+com.img;
    return temp;
}
void show(){
cout<<real<<"+"<<img<<"i"<<endl;
}
};

int main(){
    Complex c1(5,2);
    Complex c2(2,1.4);
    Complex sum=c1+c2;
    cout<<"First complex Number : ";
c1.show();
cout<<"Second complex number : ";
c2.show();

cout<<"sum: "<<endl;
sum.show();
return 0;
}
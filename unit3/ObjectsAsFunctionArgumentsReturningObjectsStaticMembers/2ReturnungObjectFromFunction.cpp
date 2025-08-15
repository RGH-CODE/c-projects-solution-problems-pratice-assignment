/*
2. Returning Objects from Functions
Write a C++ program to create a class Complex to represent complex numbers.
 Include member functions to:
o Input complex numbers.
o Add two complex numbers using a member function that returns a Complex object.
o Display the result.
*/
#include<iostream>
using namespace std;
class Complex{
int real;
float img;
public:
void input(){
    cout<<"Enter the real part of number: ";
    cin>>real;
    cout<<"Enter the imaginary part of complex number: ";
    cin>>img;

}
 // Function to add two complex numbers and return the result as a new Complex object
Complex add(Complex &c){
    Complex temp;
    temp.real=real+c.real;
    temp.img=img+c.img;
    return temp;
}
void display(){
    cout<<real;
    if(img>=0){
        cout<<"+"<<img<<"i";
    }else{
        cout<<img<<"i";
    }

}
};
int main(){
    Complex c1,c2,sum;
    cout<<"Enter the firsr complex number: "<<endl;
    c1.input();
    cout<<"Enter the second complex number: "<<endl;
    c2.input();
    cout<<"First complex number: ";
    c1.display();
     cout<<"second complex number: ";
    c2.display();
// Add the two complex numbers
    sum = c1.add(c2); // Object returned and assigned to 'sum'
    cout<<"Sum of complex number is: ";
    sum.display();
    return 0;
}
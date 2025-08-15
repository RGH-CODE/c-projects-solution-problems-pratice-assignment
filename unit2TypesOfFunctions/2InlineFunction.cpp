/*
 Write a C++ program to define an inline function to calculate the square of a number.
Demonstrate its usage by calling it for different numbers.
*/
#include<iostream>
using namespace std;\
inline int Square(int value){
    return value*value;
}
int main(){
int a=5;
int b=6;
cout<<"Square of "<<a<<" is: "<<Square(a)<<endl;
cout<<"Square of "<<b<<" is: "<<Square(b)<<endl;
    return 0;
}
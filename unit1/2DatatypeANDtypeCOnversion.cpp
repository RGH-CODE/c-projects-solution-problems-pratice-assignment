/*
Write a C++ program to input an integer, a float, and a character from the user. Display
their values and sizes using the sizeof operator. Also, perform implicit and explicit type
conversions between the integer and float.
*/
#include<iostream>
using namespace std;
int main(){
int i;
float f;
char c;
cout<<"Enter the integer: ";
cin>>i;
cout<<"Enter the float: ";
cin>>f;
cout<<"Enter the character: ";
cin>>c;
cout<<"--values and size of datatypes.---\n";
cout<<"Integer: "<<i<<" ,size: "<<sizeof(i)<<"bytes"<<endl;
cout<<"Float: "<<f<<" ,size: "<<sizeof(f)<<"bytes"<<endl;
cout<<"Character: "<<c<<" ,size: "<<sizeof(c)<<"bytes"<<endl;

cout<<"\nimplicit conversion of int to float: ";
float implicitFloat=i;//automatic conversion to float 
cout<<implicitFloat;
cout<<"\nExplicit conversion of float to integer: "<<endl;
int explicitInt=(int)f;
cout<<explicitInt;
return 0;
}
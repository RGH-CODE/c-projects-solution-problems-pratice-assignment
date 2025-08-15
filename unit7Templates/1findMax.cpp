/*
1. Introduction to Templates and Function Templates
Write a C++ program to create a function template named findMax() that finds the maximum of two
values.
 Use the template for different data types: int, float, and char.

*/
#include<iostream>
using namespace std;
#include<string>
template<typename T>
T findMax(T a,T b){
    return (a>b)?a:b;
}
int main(){
int int1=10,int2=20;
float float1=2.34,float2=4.45;
string string1="rajesh",string2="ghimire";
cout<<"Demonstration of function templates:\n "<<endl;
cout<<"Greater between integer: "<<int1<<" and "<<int2<<" is:"<<findMax(int1,int2)<<endl;
cout<<"Greater between float: "<<float1<<" and "<<float2<<" is : "<<findMax(float1,float2)<<endl;
cout<<"Greater between string: "<<string1<<" and "<<string2<<" is: "<<findMax(string1,string2)<<endl;

    return 0;
}
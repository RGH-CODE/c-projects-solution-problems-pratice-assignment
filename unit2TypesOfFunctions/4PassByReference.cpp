/*
Write a C++ program to swap two numbers using pass-by-reference in a function.
*/
#include<iostream>
using namespace std;
void swapNumber(int &a,int &b){
int temp=a;
a=b;
b=temp;
}
int main(){
int x=10;
int y=50;
cout<<"Before swapping number: "<<endl;
cout<<"x: "<<x<<", y: "<<y<<endl;

swapNumber(x,y);
cout<<"After swapping number: "<<endl;
cout<<"x: "<<x<<", y: "<<y<<endl;
    return 0;
}
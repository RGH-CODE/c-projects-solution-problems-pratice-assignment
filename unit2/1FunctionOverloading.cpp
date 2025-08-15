/*
Write a C++ program to overload a function display():
o First version displays an integer.
o Second version displays a float.
o Third version displays a string.
*/
#include<iostream>
using namespace std;
void display(int value){
    cout<<"Integer: "<<value<<endl;
}
void display(float value){
    cout<<"Float: "<<value<<endl;
}
void display(string value){
    cout<<"string: "<<value<<endl;
}
int main(){
 int i=110;
 float f=115.5;
 string s="Rajesh Ghimire";   
 display(i);
 display(f);
 display(s);
 return 0;
}
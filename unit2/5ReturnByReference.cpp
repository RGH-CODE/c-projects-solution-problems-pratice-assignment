/*
Write a C++ program to return a reference to the larger of two numbers entered by the user.
Display the larger number in the main function.
*/
#include<iostream>
using namespace std;
int Compare(int &num1,int &num2){
    return (num1>num2)?num1:num2;
}
int main(){
    int a,b;
    cout<<"Enter the first number: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;
    Compare(a,b);
    cout<<"Larger number among "<<a<<" and "<<b<<" is:"<<Compare(a,b)<<endl;    
    return 0;
}
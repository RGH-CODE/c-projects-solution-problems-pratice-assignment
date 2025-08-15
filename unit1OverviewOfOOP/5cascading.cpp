/*
Write a C++ program that accepts the user&#39;s name, age, and marks using cin and displays
the inputted values using cout. Apply cascading of input and output operators.
*/
#include<iostream>
using namespace std;

int main(){
string name;
int age;
float marks;
cout<<"Enter student details using cascading: "<<endl;
cout<<"Name: ";
cin>>name;
cout<<"Age: ";
cin>>age;
cout<<"Marks: ";
cin>>marks;
cout<<"\nDisplaying student details using cascading: "<<endl;
cout<<"Name: "<<name<<endl;
cout<<"Age: "<<age<<endl;;
cout<<"Marks: "<<marks<<endl;
    return 0;
}
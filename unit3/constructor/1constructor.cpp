/*
Write a C++ program to create a class Person with:
 Data members: name and age.
 A constructor to initialize these values.
 A destructor to display a message when an object is destroyed.
Demonstrate object creation and automatic destructor call at the end of the program.
*/
#include<iostream>
using namespace std;
class Person{
    string name;
    int age;
    public:
    Person(string n,int a):name(n),age(a){}
    ~Person(){
        cout<<"Destructor called.!!"<<endl;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main(){
    Person p("Rajesh",18);
    cout<<"constructor called and displaying: "<<endl;
    p.display();

    return 0;
}
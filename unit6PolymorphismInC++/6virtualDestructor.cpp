/*
6. Virtual Destructor:Write a C++ program to:
 Create a base class Shape with a virtual destructor.
 Derive a class Rectangle from Shape.
 Demonstrate the importance of virtual destructors by deleting derived class objects using base
class pointers to avoid memory leaks or incomplete destruction.
*/
#include<iostream>
using namespace std;
class Shape{
    public:
Shape(){
cout<<"Shape constructor called."<<endl;
}
 virtual ~Shape(){
cout<<"virtual base destructor called."<<endl;
}
};
class Rectangle : public Shape{

public:
Rectangle(){
cout<<"Rectangle(derived) constructor called. "<<endl;
}
~Rectangle(){
    cout<<"Rectangle destructor is called ."<<endl;
}
};
int main(){
Shape* s=new Rectangle;


cout<<"\n deleting derived class objects using base class pointers: "<<endl;
delete s;
    return 0;
}
/*
Write a C++ program to create two base classes A and B and a derived class C that inherits from both.
 Show the order in which constructors and destructors are called in multiple inheritance.
*/
#include<iostream>
using namespace std;
class A{
public:
A(){
cout<<"A constructor is called"<<endl;;

}
~A(){
cout<<"A destructor is called"<<endl;
}
};
class B{
public:
B(){
cout<<"B constructor is called"<<endl;
}
~B(){
cout<<"B destructor is called"<<endl;
}
};
class C:public A ,public B{
public:
C(){
cout<<"C constructor is called"<<endl;
}
~C(){
cout<<"C destructor is called"<<endl;
}
};
int main(){
cout<<"Creating objects : "<<endl;
C obj;
cout<<"\nDestroying objects: "<<endl;
}
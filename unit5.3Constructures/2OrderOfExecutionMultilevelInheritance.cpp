/*
Write a C++ program to create three classes: GrandParent, Parent, and Child.
 Each class should have its own constructor and destructor.
 Display the order of constructor and destructor calls using output messages.

*/
#include<iostream>
using namespace std;
class GrandParent{
public:
GrandParent(){
cout<<"Grand parent constructor is called"<<endl;;

}
~GrandParent(){
cout<<"Grand parent destructor is called"<<endl;
}
};
class Parent:public GrandParent{
public:
Parent(){
cout<<"Parent constructor is called"<<endl;
}
~Parent(){
cout<<"Parent destructor is called"<<endl;
}
};
class Child:public Parent{
public:
Child(){
cout<<"Child constructor is called"<<endl;
}
~Child(){
cout<<"Child destructor is called"<<endl;
}
};
int main(){
cout<<"Creating objects : "<<endl;
Child c;
cout<<"\nDestroying objects: "<<endl;
}

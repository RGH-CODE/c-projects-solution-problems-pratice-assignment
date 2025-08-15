/*
Write a C++ program where:
 Class A is a base class for classes B and C. Class D inherits from both B and C.
Demonstrate multipath inheritance ambiguity (diamond problem) and solve it using virtual base
classes
*/
#include<iostream>
using namespace std;

class A{
public:
void display(){
    cout<<"Displaying from A"<<endl;
}
};
class B: virtual public A{
public:
void display(){
    cout<<"Displaying from B"<<endl;
}
};
class C: virtual public A{
public:
void display(){
    cout<<"Displaying from C"<<endl;
}
};
class D:public B ,public C{
public:
void displayData(){
A::display();
B::display();
C::display();
cout<<"Displaying from D"<<endl;
}
};
int main(){
D obj;
//obj.display();//Ambiguous error
cout<<"-----Amibiguous problem removed-----"<<endl;
obj.displayData();
return 0;
}
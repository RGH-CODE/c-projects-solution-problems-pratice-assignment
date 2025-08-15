/*
Write a C++ program to create:
 Two base classes ClassA and ClassB both having a function display().
 A derived class ClassC inheriting from both ClassA and ClassB.
Demonstrate ambiguity when calling the display() function from ClassC and solve it using scope
resolution operator.
*/
#include<iostream>
using namespace std;
class A{
public:
void display(){
cout<<"Displaying from A"<<endl;
}
};
class B{
public:
void display(){
cout<<"Displaying from B"<<endl;
}
};
class C:public A,public B{

};
int main(){
C obj;
//obj.display();//Error Ambigious since its gets confuse from which base to call
cout<<"---calling display Function using scope resolution operator:--"<<endl;
obj.A::display();
obj.B::display();
return 0;
}
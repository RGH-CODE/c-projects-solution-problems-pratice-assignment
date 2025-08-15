/*
3. Virtual Functions and Dynamic Polymorphism
Write a C++ program to:
 Create a base class Animal with a virtual function sound().
 Derive classes Dog and Cat that override the sound() function.
 Demonstrate dynamic polymorphism by using a base class pointer to call the appropriate
overridden function at runtime.
*/
#include<iostream>
using namespace std;
class Animal{
public:
virtual void sound(){
cout<<"Animal sound."<<endl;
}
};
class Dog:public Animal{
public:
void sound() override{

    cout<<"Dog barks."<<endl;
}
};
class Cat: public Animal{
public:
void sound () override{
cout<<"cat meows."<<endl;
}
};
int main(){
Animal* a; //base class pointer
Dog d;
Cat c;
a=&d; 
a->sound(); 
a=&c;
a->sound();
return 0;
}
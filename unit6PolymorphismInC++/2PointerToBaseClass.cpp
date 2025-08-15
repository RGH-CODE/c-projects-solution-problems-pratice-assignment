/*
2. Pointer to Base Class (Polymorphic Behavior)
Write a C++ program to:
 Create a base class Shape with a virtual function display().
 Derive two classes: Rectangle and Circle.
 Create a pointer to the base class and demonstrate calling the appropriate display() function for
each derived object using the base class pointer.
*/
#include<iostream>
using namespace std;
class Shape{
public:
virtual void display(){
cout<<"callig base Shape class. ";

}
};
class Rectangle:public Shape{
    public:
void display() override{
cout<<"displaying rectangle. "<<endl;
}
};
class Circle: public Shape{
public:
void display() override{
cout<<"Displaying Circle. "<<endl;
}
};
int main(){
Shape* s;  //base class pointer 
Rectangle r;
Circle c;
s=&r;
s->display(); ///calls rectangle display function
s=&c;
s->display(); //calls circle display function
    return 0;
}
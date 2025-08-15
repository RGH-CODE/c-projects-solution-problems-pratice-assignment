/*
5. Concrete Class Example:Write a C++ program to:
 Create a concrete class Employee with complete implementation of all functions.
 Show the difference between concrete class (fully defined) and abstract class (contains pure
virtual function).
*/
#include<iostream>
using namespace std;
class Person{
public:
virtual void display()=0; //abstract class
};
//concrete class
class Employee{
private:
string name;
double salary;
public:
Employee(string n ,double s):name(n),salary(s){}
void display(){
cout<<"Name: "<<name<<endl;
cout<<"Salary: $"<<salary<<endl;
}
};
int main(){
//Person p;//Error cause abstract class cant be instantiated
Employee e("Rajesh",50000); //concrete class can be instantiated
e.display();
    return 0;
}
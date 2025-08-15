/*
Write a C++ program to create a base class Person and a derived class Employee.
 Use constructors and destructors in both classes.
 Demonstrate the order of constructor and destructor execution when creating and destroying
an Employee object.
*/
#include<iostream>
#include<string>
using namespace std;
class Person{
public:
Person(){
cout<<"Memory is allocated for base class"<<endl;
}
~Person(){
cout<<"Memory is dellocated for base class "<<endl;
}
};

class Employee:public Person{
public:
Employee(){
cout<<"Memory allocated for derived class"<<endl;
}
~Employee(){
cout<<"Memory dellocated for derived class : "<<endl;
}
};

int main(){

 cout << "Creating Employee object..." << endl;
Employee e;
cout << "Employee object is going out of scope..." << endl;
    return 0;
}
/*
multilevel inheritance
Write a C++ program to create:
 A base class Person, derived class Employee, and further derived class Manager.
 Accept and display manager’s personal, employment, and managerial details.
*/
#include<iostream>
#include<string>
using namespace std;
class Person{
protected:
string name;
int age;
public:
void getperson(){
cout<<"Name: ";
cin>>name;
cout<<"Age: ";
cin>>age;
}
void showperson(){
cout<<"Name: "<<name<<endl;
cout<<"Age: "<<age<<endl;
}

};
class Employee:public Person{
protected:
string employmentId;
public:
void getEmployee(){
cout<<"Employment Id: ";
cin>>employmentId;
}
void showEmployee(){
cout<<"Employment Id: "<<employmentId<<endl;
}
};
class Manager:public Employee{
private:
string department;
public:
void getManager(){
cout<<"Department: ";
cin>>department;

}
void showManager(){
cout<<"Department: "<<department<<endl;
}

};
int main(){
Manager m;
cout<<"\n Enter personal details: "<<endl;
m.getperson();
cout<<"\nEnter Employee details: "<<endl;
m.getEmployee();
cout<<"\nEnter Managerial details: "<<endl;
m.getManager();
cout<<"\n--- Manager's Complete Details ---"<<endl;
m.showperson();
m.getEmployee();
m.showManager();
return 0;
}

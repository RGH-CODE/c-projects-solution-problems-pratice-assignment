/*
Write a C++ program using virtual base classes to eliminate ambiguity in multipath inheritance.
Explain how virtual inheritance ensures that only one copy of the base class is inherited.
*/
#include<iostream>
using namespace std;

class Person{
protected:
string name;
public:
void getPerson(){
cout<<"Enter the name: "<<endl;
cin>>name;
}
void showPerson(){
cout<<"Name: "<<name<<endl;
}
};

class student:  virtual public Person{
protected:
int roll;
public:
void getStudent(){
getPerson();
cout<<"Enter student rollNo: "<<endl;
cin>>roll;
}
void showStudent(){
showPerson();
cout<<"RollNo: "<<roll<<endl;
}
};
class Employee:  virtual public Person{
protected:
string job;
public:
void getEmployee(){
getPerson();
cout<<"Enter job: "<<endl;
cin>>job;
}
void showEmployee(){
showPerson();
cout<<"Job: "<<job<<endl;
}
};
class Manager:public student,public Employee{
private:
string department;
public:
void getManager(){
getPerson();
cout<<"Enter the department: "<<endl;
cin>>department;
}
 void showManager(){
showPerson();
cout<<"Department: "<<department<<endl;
}
};
int main(){
    Manager m;
    cout<<"------Enter the detail-------"<<endl;
    m.getManager();
cout<<"-----Details showing------"<<endl;
m.showManager();
    return 0;
}
/*
here in manager class getperson and showperson will have error if you dont use virtual class method cause person class have two path from manager class .i.e from student class and from Emoployee class .so virtual class virtual inheritance ensures that only one copy of the base class is inherited.
*/
/*
Write a C++ program that:
 Uses inheritance to create a Person and Teacher.
 Uses aggregation to create a Department and Teacher (where Department has-a Teacher).
 Show the difference between &quot;is-a&quot; and &quot;has-a&quot; relationships with clear examples.
*/
#include<iostream>
using namespace std;

//base class
class Person{
protected:
string name;
public:
void getPerson(string n){
name=n;
}
void showPerson(){
cout<<"Name: "<<name<<endl;
}
};


//inheritnce : Teacher is a person
class Teacher:public Person{
protected:
string subject;
public:
void getTeacher(string n,string s){
getPerson(n);
subject=s;
}
void showTeacher(){
showPerson();
cout<<"Subject: "<<subject<<endl;
}
};
//Teacher has Department 
class Department{
protected:
string departmentName;
Teacher teacher;
public:
void getDepartment(Teacher t,string d){
teacher=t;
departmentName=d;
}
void showDepartment(){
teacher.showTeacher();
cout<<"Department: "<<departmentName<<endl;
}
};
int main(){
Teacher t1;
Department d;
t1.getTeacher("Rajesh","Math");
d.getDepartment(t1,"Csit");
cout<<"-----Showing Teacher detail:-----"<<endl;
t1.showTeacher();
cout<<"----showing Department detail :-----"<<endl;
d.showDepartment();
    return 0;
}
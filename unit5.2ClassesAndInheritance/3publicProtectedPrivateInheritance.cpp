/*
Write a c++ program to create a base class Employee and derived class Manager to demostrate :
1.public Inheritance:All public member remain accessible
2.protected Inheritance:Public members remain protected in derived class
3.private Inheritance: public and protected members became private in derived class

*/
#include<iostream>
using namespace std;
#include<string>
class Employee{
private:
int id ;
protected:
float salary;
public:
string name;
public:
void getData(string n,float s,int id){
    name=n;
    salary=s;
    this->id=id;
}
void show(){
    cout<<"Name: "<<name<<endl;
    cout<<"Salary: "<<salary<<endl;
    cout<<"id: "<<id<<endl;
}
};
class PublicManager:public Employee{
public:
//  void display(){
//     cout<<"public Inheritance:\n";
//     cout<<"Name: "<<name<<endl;
//     cout<<"protected salary: "<<salary<<endl;
//  }
};
class ProtectedManager:protected Employee{
public:
void initialize(string nam,float sal){
    name=nam;
    salary=sal;
}
void display(){
    cout<<"protected Inheritance:\n";
    cout<<"Accessing protected Name : "<<name<<endl;
    cout<<"Accessing protected salary:"<<salary<<endl;
    
}
};
class PrivateManager: private Employee{
public:
void initialize(string nam,float sal){
    name=nam;
    salary=sal;
}
void display(){
    cout<<"private Inheritance \n";
    cout<<"Accesing private name: "<<name<<endl;
    cout<<"Accesing private salary: "<<salary<<endl;
}
};
int main(){

//public derived class
PublicManager pub;
pub.getData("Rajesh",50000,12);
pub.show();
// pub.display();
cout<<"Accessing public name: "<<pub.name<<endl;//public remain public it worked 
// cout<<"salary: "<<pub.salary<<endl;//cause salary is protected

//protected  derived class 
ProtectedManager prot;
prot.initialize("Rajesh",50000); //error became protected 
prot.display();
// cout<<prot.name; //error cause name became proteced now

PrivateManager pri;
pri.initialize("rajesh",50000);//error cause its private
pri.display();
//cout<<pri.name; //error name became private now
 return 0;
}
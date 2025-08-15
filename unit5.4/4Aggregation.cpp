/*
Write a C++ program to demonstrate aggregation by creating:
 A class Address with street, city, and zip code.
 A class Student that has an Address object as a member (Student has-a Address).
 Show how this is different from inheritance.
*/
#include<iostream>
using namespace std;
class Address{
protected:
string street;
string city;
int zipCode;
public:
Address(string s,string c,int z){
street=s;
city=c;
zipCode=z;
}
void display(){
cout<<"Address : "<<street<<","<<city<<","<<zipCode<<endl;
}
};
class Student{
protected:
string name;
Address address;
public:
Student (string n, Address add) : name(n), address(add) { //Member initializer 
}
void display(){
cout<<"Name : "<<name<<endl;
address.display();
}
};
int main(){
Address add("kusunti","kathmandu",14);
Student std("Rajesh",add);
std.display();
    return 0;
}
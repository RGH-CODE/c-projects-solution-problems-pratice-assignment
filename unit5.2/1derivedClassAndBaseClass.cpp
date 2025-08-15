/*Write a c++ program to create a base class person with:
-Data members :name and age
- A derived class student that adds student ID and Marks
- Members functions to input and display all data 
*/
#include<iostream>
#include<string>
using namespace std;
class Person{
protected:
string name;
int age;
};
class Student:public Person {
private:
string studentID;
float marks;
public:
void input(){
    cout<<"Enter the name:";
    getline(cin,name);
    cout<<" Enter the age:";
    cin>>age;
    cout<<"Id:  ";
    cin>>studentID;
    cout<<"Marks:";
    cin>>marks;
}
void display(){
    cout<<"Name:  "<<name<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"ID: "<<studentID<<endl;
    cout<<"Marks: "<<marks<<endl;
}
};



int main(){
    Student s;
    cout<<"Enter the student details: "<<endl;
    s.input();
    cout<<"\nStudent detail :"<<endl;
    s.display();
    return 0;
}
/*
Write a C++ program to create a class Employee that:
 Contains a static data member to count the number of employees.
 Has a member function to input employee details.
 Has a static function to display the total number of employees created.
 Demonstrate calling the static function using the class name (without using an object).

*/
#include<iostream>
#include<string>
using namespace std;
class Employee{
private:
string name;
int age;
static int count; //static data member to count employees
public:
void input(){
    cout<<"Name: ";
    cin.ignore();
    getline(cin,name); //Using getline to allow spaces in names
    cout<<"Age: ";
    cin>>age;
    count++; //This will increase the count of employees each time an employee is created
}
void display(){
    cout<<"Employee Name: "<<name<<", Age: "<<age<<endl;
}
static int displayCount(){
    return count; //static function to return the count of employees
}
};
int Employee::count=0;//static member should be initialize outside the class 
int main(){
    Employee e1,e2;
    cout<<"\nEter the details of first employee: "<<endl;
    e1.input();
    cout<<"\nEnter the details for second employee: "<<endl;
    e2.input();
    cout<<"\nDisplaying employee first details: "<<endl;
    e1.display();
    cout<<"\nDisplaying employee second details: "<<endl;
    e2.display();
    cout<<"\nTotal number of employee created: "<<Employee::displayCount()<<endl;
     return 0;
}
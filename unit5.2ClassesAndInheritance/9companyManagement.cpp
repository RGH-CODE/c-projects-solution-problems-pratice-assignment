/*
Write a C++ program to create a company management system:
 Base class: Employee
 Derived classes: Manager, Engineer, Clerk
 Demonstrate single, multiple, hierarchical, and multilevel inheritance within the system.
*/
#include<iostream>
#include<string>
using namespace std;
//base class
class Employee{
protected:
string employeeId;
string name;
public:
void getEmployee(string n,string id ){
employeeId=id;
name=n;
}
void showEmployee(){
cout<<"Employee Id: "<<employeeId<<endl;
cout<<"Name: "<<name<<endl;
}
};
//hierarchical inheritance 
class Engineer:public Employee{
protected:
string field;
public:
void getEngineer(string n, string id, string f){
getEmployee(n, id);
field=f;
}
void showEngineer(){
showEmployee();
cout<<"Filed: "<<field<<endl;    
}
};
//multilevel inheritance
class seniorEngineer:public Engineer{
protected:
int expYrs;
public:
void getSeniorEng(string n,string id,string f,int y){
getEngineer(n,id,f);
expYrs=y;
}
 void showSeniorEng(){
showEngineer();
cout<<"Experience year: "<<expYrs<<endl;
}
};
//hierarchical inheritance 
class Clerk:public Employee{
private:
string role;
public:
void getClerk(string n,string id,string r){
getEmployee(n,id);
role=r;
}
void showClerk(){
showEmployee();
cout<<"Role :"<<role<<endl;
}
};
//hierarchical inheritance
class Manager:public Employee{
protected:
string department;
public:
void getManager(string n,string id,string d){
getEmployee(n,id);
department=d;
}
public:
void showManager(){
showEmployee();
cout<<"Department : "<<department<<endl;    
}
};
//multiple inheritance
class LeadProject:public Engineer,public Manager{
private:
string projectName;
public:
 void getProject(string n,string id,string f,string d,string p){ 
getEngineer(n,id,f);
getManager(n,id,d);
projectName=p;
}
void showProject(){
showEngineer();
showManager();
cout<<"Project Name: "<<projectName<<endl;
}
} ;
int main(){
LeadProject p;
p.getManager("Rajesh","12s","IT");
// Engineer e;
p.getEngineer("Ram","13w","software");
seniorEngineer s;
s.getSeniorEng("Swastik","10s","hardware",4);
 Clerk c;
c.getClerk("Rajesh","22h","File management");
p.getProject("Rajesh","12s","software","IT","Nepprocode");
cout<<"\nManager detail: ";
p.showManager();
cout<<"\nEngineer detail: "<<endl;
p.showEngineer();
cout<<"\nSenior Engineer detail: "<<endl;
s.showSeniorEng();
cout<<"\nClerk detail: "<<endl;
c.showClerk();
cout<<"\nLead Project detail: "<<endl;
p.showProject();

    int choice;
cout<<"search options(1): \n";
cout<<"Exit for 0:\n";

return 0;    
}
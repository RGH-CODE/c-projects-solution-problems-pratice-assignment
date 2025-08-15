/*
Write a C++ program to create:
 A base class Account and two derived classes: SavingAccount and CurrentAccount.
 Input and display account details from both derived classes.
*/
#include<iostream>
#include<string>
using namespace std;
class Account{
protected:
int AccountNo;
string name;
public:
void input(){
cout<<"Account Numnber : ";
cin>>AccountNo;
cout<<"Name : ";
cin>>name;
}
public:
void show(){
cout<<"Account Number : "<<AccountNo<<endl;
cout<<"Name : "<<name<<endl; 
}
};

class SavingAccount:public Account{
private:
float saveAmount;
public:

void getsaveDetail(){
input();
cout<<" Amount: ";
cin>>saveAmount;
}
void showsaved(){
show();
cout<<"Saving Deposit : "<<saveAmount; 
}
};
class CurrentAccount:public Account{
private:
float currentAmount;
public:

void getcurrentDetail(){
input();
cout<<"Amount: ";
cin>>currentAmount;
}
void showcurrent(){
show();
cout<<"current Deposit: "<<currentAmount<<endl;   
}
};

int main(){
SavingAccount s;
CurrentAccount c;
cout<<"Enter the detail for saving Account:"<<endl;
s.getsaveDetail();
cout<<"\nEnter the detail for current Account: "<<endl;
c.getcurrentDetail();
cout<<"Saving Account Details:"<<endl;
s.showsaved();
cout<<"\nCurrent Account Details:"<<endl;
c.showcurrent();
return 0;
}
/*
Write a C++ program to create a class BankAccount with:
 Data members: account holder’s name, account number, and balance.
 Constructors:
o Default constructor to initialize balance to zero.
o Parameterized constructor to initialize all details.
o Copy constructor to copy data from another object.
 A destructor that displays a message when the object is destroyed.
 Functions to deposit and withdraw amounts.
Create multiple objects using different constructors and display their details.
*/
#include<iostream>
using namespace std;
class BankAccount {
private:
string name;
int accountNumber;
float balance;
public:
//default constructor 
BankAccount(){
    balance=0.0;
cout<<"Default constructor called. Balance initialized to zero."<<endl;
    
}
//parameterized constructor
BankAccount(string n,int accNum,float bal){
    name=n;
    accountNumber=accNum;
    balance=bal;
    cout<<"parametrized constructor called."<<endl;
}
//copy constructor
BankAccount(const BankAccount &b){
    name=b.name;
    accountNumber=b.accountNumber;
    balance=b.balance;
}



void deposit(float amount){
    if(amount>0){
    balance+=amount;
    cout<<"deopsit: "<<amount<<" New balance: "<<balance<<endl;
    }else{
        cout<<"invalid amount.!!"<<endl;
    }
}
void withdraw(float amount){
    
    if(amount<=balance && amount>0){
        balance-=amount;
        cout<<"withdrawal: "<<amount<<"\t new balance: "<<balance<<endl;
        
    }else{
        cout<<"Insufficient balance.!!"<<endl;
        
    }
}
void display(){
    cout<<"Account Holder Name: "<<name<<endl;
    cout<<"Account Number: "<<accountNumber<<endl;
    cout<<"Balance: "<<balance<<endl;
}
~BankAccount(){
    cout<<"Account of "<<name<<" with account number  "<<accountNumber<<". is being closed."<<endl;
}
};
int main(){
    BankAccount b1;
    b1.display();
    cout<<"-------------------------"<<endl;
    BankAccount b2("Rajesh Ghimire",110,12000.00);
    b2.display();
    cout<<"-------------------------"<<endl;
    b2.deposit(100.00);
    b2.withdraw(10.0);
    cout<<"\nAccount info after deposit and withdraw: "<<endl;
    b2.display ();
    
   
    cout<<"\nAccount constructor(copy): "<<endl;
    BankAccount b3=b2;
   b3.display();
  
    return 0;
}
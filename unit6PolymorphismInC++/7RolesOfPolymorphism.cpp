/*
7. Roles of Polymorphism in Real-Life Scenarios
Write a C++ program to simulate a payment system:
 Base class Payment with a virtual function processPayment().
 Derived classes CreditCard and Cash that override the function.
 Use polymorphism to process different payment types at runtime using a single base class
pointer or reference.
*/
#include<iostream>
using namespace std;
class Payment{
public:
virtual void processPayment(){
cout<<"Payment options: "<<endl;
}
};
class CreditCard:public Payment{
public:
void processPayment() override{
cout<<"Paying through Credit Card."<<endl;
}

};
class Cash:public Payment{
public:
void processPayment() override {
cout<<"paying through Cash."<<endl;
}
};
int main(){
    Payment* payment=nullptr;
 int choice;
 cout<<"select payment method:\n"<<endl;
 cout<<"1.Credit Card. \n 2.Cash \n Enter the choices: ";
 cin>>choice;
 if(choice==1){
payment=new CreditCard();
 }else if(choice==2){
payment=new Cash();
 }else{
cout<<"Invalid choice! "<<endl;
return 1;
 }
payment->processPayment();
delete payment; //clean heap memory
return 0;
}
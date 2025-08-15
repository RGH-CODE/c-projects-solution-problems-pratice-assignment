/*
5. Comprehensive Practical: Banking System Exception Handling
Write a C++ program to simulate a simple bank withdrawal system.
 Throw an exception if:
o The withdrawal amount is greater than the balance.
o The withdrawal amount is zero or negative.
 Use multiple catch blocks to handle both exceptions.
 Also, demonstrate catching all exceptions using catch(...).
*/
#include<iostream>
using namespace std;
int main(){
int balance=20000;
int withdrawalAmount;
cout<<"Enter the withdrawal amount: ";
cin>>withdrawalAmount;
try{
    if(withdrawalAmount>balance){
        throw "Insufficient amount in the account!";
    }
    else if(withdrawalAmount<=0){
        throw "Withdrawal amount must be greater than zero!";
    }
    balance-=withdrawalAmount;
    cout<<withdrawalAmount<<" is withdrawal successfully!"<<endl;
    cout<<"Remaining balance: "<<balance<<endl;
}catch(const char *errorMsg){
    cout<<"Exceptional catch: "<< errorMsg<<endl;

}catch(...){
    cout<<"An unknown exception occurred!"<<endl;
}
return 0;
}
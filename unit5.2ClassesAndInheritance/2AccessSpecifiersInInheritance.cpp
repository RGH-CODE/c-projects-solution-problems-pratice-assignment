/*
Write a c++ program to create:
-A base class vehicle with private ,protected ,and public data members.
-a derived class car that inherits from vehicle
*/

#include<iostream>
#include<string>
using namespace std;

class Vehicle{
private:
string EngineNumber;
protected:
string brand;
public:
int wheeler;
public:
//setter for private member
void setEngNo(string EngNo){
    EngineNumber=EngNo;
}
//getter for private member
string getEngNo(){
    return EngineNumber;
}


};

class Car: public Vehicle{
private:
string model;
public:
void input(){
   cout<<"enter engine Number: ";
   string engNo;
   getline(cin ,engNo);
   setEngNo(engNo);
   cout<<"Enter the model: ";
   getline(cin,model);
   cout<<"Enter the brand: ";
   cin>>brand;
   cout<<"NO of wheel: ";
   cin>>wheeler;
}
void display(){
cout<<"EngineNumber: "<<getEngNo()<<endl;
cout<<"Model:  "<<model<<endl;
cout<<"Brand:  "<<brand<<endl;
cout<<"Wheeler:  "<<wheeler<<endl;
}
};


int main(){
Car c;
c.input();
c.display();

    return 0;
}
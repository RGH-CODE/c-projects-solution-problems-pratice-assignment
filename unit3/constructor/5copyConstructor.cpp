/*
Write a C++ program to create a class Car with:
 Data members: company and price.
 Use the compiler-provided default copy constructor to copy object data.
 Display the copied object details.
*/
#include<iostream>
using namespace std;
class Car{
    private:
    string company;
    float price;
    public:
    Car(string c,float p){
        company=c;
        price=p;
    }
    void display(){
        cout<<"comapny: "<<company<<endl;
        cout<<"price: "<<price<<endl;
    }
    // Compiler-provided default copy constructor

};
int main(){
Car car1("Toyota", 250000);
Car car2=car1;// Using compiler-provided default copy constructor
cout<<"original :"<<endl;
car1.display();
cout<<"copied: "<<endl;
car2.display();
    return 0;
}
/*
Write a C++ program to create a class Product with:
 Data members: product ID and price.
 A member function to set data using the this pointer to differentiate between local and class data
members.
 A member function to display product details.
*/
#include<iostream>
using namespace std;
class Product {
private:
string productId;
float price;
public:
void input(string productId,float price){
this->productId=productId;
this->price=price;

}
void display(){
cout<<"Product ID: "<<productId<<endl;
cout<<"Price: "<<price<<endl;
}
};
int main(){
Product p;
p.input("Nike",400);
cout<<"Displaying Info: "<<endl;
p.display();
return 0;
}
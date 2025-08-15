/*
Write a C++ program to create a class Counter that:
 Stores a count value.
 Overloads the post-increment operator (obj++) using a member function to increase the count.
 Clearly differentiate and display the behavior of pre-increment and post-increment.
*/
#include<iostream>
using namespace std;
class Counter {
 private:
 int count;
 public:
 Counter(int c=0){
count=c;
 }
 void display()const {
    cout<<"Count value: "<<count<<endl;
 }
 Counter operator++(int) { //post increment 
    Counter temp=*this; // Create a copy of the current object
    count++; //increment the count
    return temp; //return the original value before increment 
 }
 Counter operator++() { //pre increment 
    count ++;
    return *this;//return the updated object 
 }

};
int main(){
Counter c(5);
cout<<"Initial : ";
c.display();
++c; //pre-increment
cout<<"After pre-increment: ";
c.display();
c++; //post-incremnt 
cout<<"After post-increment: ";
c.display();
return 0;   
}
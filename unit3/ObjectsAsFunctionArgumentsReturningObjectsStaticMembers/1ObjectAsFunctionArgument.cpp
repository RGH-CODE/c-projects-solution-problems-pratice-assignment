/*
Write a C++ program to create a class Distance with:
 Data members: feet and inches.
 Member functions to input distance and display distance.
 Pass an object to a function:
o Once by value.

o Once by reference.
Explain and demonstrate the difference in behavior between both methods.
*/
#include<iostream>
using namespace std;
class Distance {
    float feet;
    float inches;
    public:
    void input(){
        cout<<"Enter feet: ";
        cin>>feet;
        cout<<"Enter inches: ";
        cin>>inches;
    }
    void display(){
        cout<<"Distance: "<<feet<<" feet "<<inches<<" inches"<<endl;
    }
    void modifiedByValue(Distance d){
        d.feet+=1;
        d.inches+=1;
        cout<<"Modified inside (modified b value): "<<endl;
       d.display();
    }
    void modifiedByReference(Distance &d){
        d.feet+=1;
        d.inches+=1;
        cout<<"modified inside (modified by reference): "<<endl;
d.display();
    }
};
int main(){
    Distance d1;
    cout<<"Enter the distance: "<<endl;
    d1.input();
    cout<<"\nOrigianl distance: "<<endl;
    d1.display();
    // Passing by value
    d1.modifiedByValue(d1);
cout<<"\nAfter modifyByValue (Original remains unchanged):"<<endl;
d1.display();
    // Passing by reference
    d1.modifiedByReference(d1);
    cout<<"\nAfter modifyByReference (Original is modified):"<<endl;
    d1.display();
    
        return 0;
}
/*
Write a C++ program to create a class Rectangle with:
 Private members: length and width.
 Public member functions to input, calculate the area, and display the area.
Demonstrate object creation and access to member functions using the dot operator.
*/
#include<iostream>
using namespace std;
class Rectangle {
    private:
    float length;
    float width;
    public:
    void input(){
        cout<<"length: ";
        cin>>length;
        cout<<"width: ";
        cin>>width;
    }
    void area(){
        cout<<"Area of rectangle: "<<length*width<<endl;
    }
    void display(){
        cout<<"length: "<<length<<endl;
        cout<<"width: "<<width<<endl;
        area();
    }
};
int main(){
Rectangle r;
cout<<"Enter the dimensions of rectangle: \n";
r.input();

cout<<"Displaying Rectangle\n";
r.display();

    return 0;
}
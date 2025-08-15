/*
Write a C++ program to create a class Rectangle with:
 Data members: length and width.
 A default constructor that assigns both length and width to 1.
 A function to calculate and display the area.
Demonstrate object creation without passing parameters.
*/
#include<iostream>
using namespace std;
class Rectangle{
    private:
    int length;
    int width;
    public:
    Rectangle():length(1),width(1){}
    
    void displayArea(){
        cout<<"Area of Rectangle: "<<length*width<<endl;
    }
};
int main(){
    Rectangle r;
    r.displayArea();
    return 0;
}
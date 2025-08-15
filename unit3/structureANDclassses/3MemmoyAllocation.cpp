/*
Write a C++ program to dynamically create an object of a class Circle using pointers and the new
keyword.
 Accept radius as input.
 Calculate and display the area.
 Properly deallocate memory using the delete keyword.
*/
#include<iostream>
using namespace std;
class Circle{
private:
float radius;
public:
void input(){
    cout<<"Enter radius of circle: ";
    cin>>radius;

}
void area(){
    cout<<"Area of circle: "<<3.14*radius*radius<<endl;
}
void display(){
    cout<<"Radius: "<<radius<<endl;
    area();
}
};
int main(){
    Circle *c=new Circle; // Dynamically create an object of Circle
    c->input(); // Use pointer to call input method
    cout<<"Displaying circle: "<<endl;
    c->display();
    delete c; // Properly deallocate memory
    cout<<"Memory deallocated successfully."<<endl;
    
    return 0;
}
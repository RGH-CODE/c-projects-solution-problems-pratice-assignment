/*

Write a C++ program to create a class Time that stores hours and minutes.
 Overload the ‘+’ operator as a member function to add two Time objects and return the result
as an object.
*/
#include<iostream>
using namespace std;
class Time{
private:
int hours;
int minutes;

public:
Time(int h=0,int m=0){
hours=h;
minutes=m;

}
void display(){
cout<<hours<<" hours "<<minutes<<" minutes"<<endl;
}
Time operator+(const Time &t)const {
    Time result;
    
    result.minutes=minutes+t.minutes;
    result.hours=hours+t.hours+(result.minutes/60);
    result.minutes%=60;
    
    return result;
}
};
int main(){
    Time t1(2,45);
    Time t2(3,45);
    Time t3=t1+t2;
    cout<<"Time 1:";
    t1.display();
    cout<<"Time 2: ";
    t2.display();
    cout<<"\n TOTAL TIME: ";
    t3.display();
    return 0;
}
/*
Write a C++ program that calculates the volume of a box using a function. The function should
have default arguments for height and width.
*/
#include<iostream>
using namespace std;
float calculateVolume(float length,float breadth=1.0,float height=2.0){
    return length*breadth*height;
}
int main(){
cout<<"Volume of (1,2,3): "<<calculateVolume(1,2,3)<<endl;
cout<<"Volume of (2,4): "<<calculateVolume(2,4)<<endl;
cout<<"Volume of (3): "<<calculateVolume(3)<<endl;
    return 0;
}
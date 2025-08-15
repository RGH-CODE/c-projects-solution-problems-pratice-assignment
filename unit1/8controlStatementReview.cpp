/*
Write a C++ program to input a number and check whether it is positive, negative, or
zero using if-else.
 Write a C++ program to display all even numbers from 1 to 100 using a for loop.
*/
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"Enter the number: ";
cin>>n;
if(n>0){
cout<<n<<" is positive.";
}else if(n<0){
cout<<n<<" is negative.";
}else{
cout<<n<<" is zero.";
}
cout<<"\nDisplaying all even number from 1 to 100 using for loop: "<<endl;
for(int i=1;i<=100;i++){
    if(i%2==0){
        cout<<i<<" ";
    }
}
    return 0;
}
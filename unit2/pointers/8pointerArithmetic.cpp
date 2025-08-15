/*
Write a C++ program to input elements in an array and display them using pointer arithmetic
(without using array indexing).
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    int arr[n];
    int*ptr=arr;
cout<<"Enter "<<n<<" elements: ";
for(int i=0;i<n;i++){
cin>>*(ptr+i);  //*(ptr+i)=arr[i];
}
cout<<"\nEntered elements are: ";
for(int i=0;i<n;i++){
cout<<*(ptr+i)<<" ";
}
    return 0;
}
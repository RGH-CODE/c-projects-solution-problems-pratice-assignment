/*
Write a C++ program to dynamically allocate memory for an array using pointers. Accept
elements from the user and display the array contents.
*/
#include<iostream>
using namespace std;

int main(){
int n;
cout<<"Enter the number of elements: ";
cin>>n;
 // Dynamically allocate memory for the array
    int* arr = new int[n];
    cout<<"Enter "<<n<<" elements: ";
    for(int i=0;i<n;i++){
        cin>>*(arr+i);
    }
    cout<<"Entered "<<n<<" elements are:  ";
    for(int i=0;i<n;i++){
        cout<<*(arr+i)<<" ";
    }
    // Free the allocated memory
    delete[] arr;

    return 0;
}
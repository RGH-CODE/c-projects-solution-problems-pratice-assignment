/*
Write a C++ program that uses two different namespaces containing variables with the
same name. Demonstrate how to access these variables using the scope resolution
operator.
*/
#include<iostream>
using namespace std;
namespace NamespaceA{
int value=10;
}
namespace NamespaceB{
int value=20;
}
int main(){
cout<<"NamespaceA value: "<<NamespaceA::value<<endl;
cout<<"NamespaceB value: "<<NamespaceB::value<<endl;
return 0;
}
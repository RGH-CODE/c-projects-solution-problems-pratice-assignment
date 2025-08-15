/*
6. Scope and Storage Class
 Write a C++ program to demonstrate the use of auto, static, and extern storage classes. Show
how a static variable retains its value between function calls.
*/
#include<iostream>
using namespace std;

void demoStatic(){
static int count=0;
count++;
cout<<"count: "<<count<<endl;
}
void demoAuto(){
    auto x=5.5;
    cout<<"Auto deduced variable: "<<x<<endl;
}
extern int globalVar;
int globalVar=200;
int main(){
cout << "--- Demonstrating auto ---" << endl;
    demoAuto();

    cout << "\n--- Demonstrating static ---" << endl;

    demoStatic();
   demoStatic();
   demoStatic();

    cout << "\n--- Demonstrating extern ---" << endl;
    cout << "Extern global variable = " << globalVar << endl;
    return 0;

}
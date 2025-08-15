/*
Write a C++ program to create a class Counter that stores a count value.
 Overload the ‘++’ operator (pre-increment) using a member function to increment the count.
*/
#include <iostream>
using namespace std;
class Counter {
    private:
    int count;
    public:
    Counter(int c=0){
        count=c;
    }
    void display()const {
        cout<<"Count Value: "<<count<<endl;
    }
    Counter operator++() {
        count++;
        return *this; // Return the updated object
    }
};
int main(){
    Counter c(5);
    cout<<"Initial: ";
    c.display();
    ++c; //pre-increment 
    cout<<"After pre-increment: ";
    c.display();
    return 0;
}
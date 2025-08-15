/*
6. Copy Initialization
Write a C++ program to create a class Book with:
 A parameterized constructor.
 Demonstrate copy initialization by initializing one object using another at the time of
declaration.
Book b1(&quot;C++ Programming&quot;, 500);
Book b2 = b1; // Copy initialization
*/
#include<iostream>
using namespace std;
class  Book{
    string title;
    float price;
    public:
    Book(string t,float p){
        title=t;
        price=p;
    }
    //copy constructor
    Book(const Book &b) {
        title = b.title;
        price = b.price;
        cout << "Copy constructor called.\n";
    }
   void display(){
        cout<<"Title: "<<title<<", price: "<<price<<endl;
    }
};
int main(){
    Book b1("c++ programming",4500);
    Book b2=b1;
    cout<<"Displaying from copy initialization: "<<endl;
    b2.display();

    return 0;
}
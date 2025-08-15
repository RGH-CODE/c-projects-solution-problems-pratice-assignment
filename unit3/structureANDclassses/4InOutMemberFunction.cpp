/*
Write a C++ program to create a class Book with the following:
 Data members: title, author, and price.
 Define a function inputData() inside the class to accept book details.
 Define a function displayData() outside the class to display book details.
Demonstrate the use of both styles of member function definitions.
*/
#include<iostream>
using namespace std;
class Book{
    private:
    string title;
    string author;
    float price;
    public:
    void inputData(){
        cout<<"Enter the details of the book: \n";
        cout<<"Title: ";
        cin.ignore();
        getline(cin,title);
        cout<<"Author: ";
        getline(cin,author);
        cout<<"Price: ";
        cin>>price;
    }
    void displayData();
};
void Book :: displayData(){
cout<<"\nDisplaying Book Details:\n";
cout<<"Title: "<<title<<endl;
cout<<"Author: "<<author<<endl;
cout<<"Price: "<<price<<endl;
}
int main(){
    Book b;
    b.inputData();
    b.displayData();
    
    return 0;
}
/*
Write a C++ program to create a class MyString that:
 Stores a string using a character array.
 Overloads the ‘+’ operator to concatenate two strings.
 Display the concatenated result.

*/
#include<iostream>
using namespace std;
class Mystring{
private:
char str[100]; // Character array to store the string
public:
Mystring (){
    str[0]=0; // Initialize the string to an empty string
}
Mystring (const char s[]){ // Constructor to initialize the string with a given character array
    strcpy(str,s);
}
void display()const {
    cout<<"String: "<<str<<endl;
}
Mystring operator+(const Mystring &s1) const {
Mystring temp;
strcpy(temp.str,str);
strcat(temp.str," ");
strcat(temp.str,s1.str);
return  temp;
}
};
int main(){
Mystring m1("Rajesh");
cout<<"First string: ";
m1.display();
Mystring m2("Ghimire");
cout<<"secoond string: ";
m2.display();
Mystring m3=m1+m2;
 cout<<"Concatenated String: ";
 m3.display();

    return 0;
}
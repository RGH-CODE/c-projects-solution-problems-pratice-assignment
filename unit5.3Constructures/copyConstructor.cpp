#include<iostream>
using namespace std;
class Detail{
string name;
int age;
public:
Detail(string name,int age){ //parameterized constructor
    this->name=name;
    this->age=age;
}
Detail(const Detail &copy){
    cout<<"copy constructor called: "<<endl;
    name=copy.name;
    age=copy.age;
}
void display(){
cout<<"Name: "<<name<<endl;
cout<<"Age: "<<age<<endl;
}
};
int main(){
    Detail d1("Rajesh",18);
    d1.display();
    Detail d2(d1); //copy constructor called
    d2.display();
    Detail d3=d1;
    d3.display();
return 0;
}
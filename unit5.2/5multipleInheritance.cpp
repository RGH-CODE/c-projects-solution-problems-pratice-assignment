
/*
Write a C++ program to create:
 Two base classes: AcademicRecord and SportsRecord.
 A derived class Student that inherits from both base classes and calculates the total performance.
*/
#include<iostream>
using namespace std;
class AcademicRecord{
protected:
float academicMarks;

};
class SportsRecord{
protected:
float sportsMarks;
};

class Student:public AcademicRecord,public SportsRecord{
public:
void getMarks(float a,float s){
    academicMarks=a;
    sportsMarks=s;
}
void showMarks(){
cout<<"Academic Marks: "<<academicMarks<<endl;;
cout<<"Sports Marks: "<<sportsMarks<<endl;;    
}
void totalMarks(){
   float  total=academicMarks+sportsMarks;
cout<<"Total Marks :"<<total<<endl;
}
};

int main(){
Student s;
int a,p;
cout<<"Enter  academic Marks: ";
cin>>a;
cout<<"Enter  sports Marks: ";
cin>>p;
s.getMarks(a,p);
cout<<"\nDetails: \n";
s.showMarks();
s.totalMarks();

    return 0;
}
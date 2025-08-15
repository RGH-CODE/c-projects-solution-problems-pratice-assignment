/*
hybridInheritance
Write a C++ program to create:
 Multiple and multilevel inheritance together to simulate a hybrid inheritance model.
 For example: Combine student performance, sports record, and cultural participation into a final
student result.

*/
#include<iostream>
#include<string>
using namespace std;
class Student{
string name;
public:
void getStudent(){
cout<<"Name: ";
getline(cin,name);
}
void showStudent(){
cout<<"Name: "<<name<<endl;
}
};
class Academic:public Student{
protected:
float academicMarks;
public:
void getAcademic(){
cout<<"Academic Marks: ";
cin>>academicMarks;
}
void showAcademic(){
cout<<"Academic Marks: "<<academicMarks<<endl;
}
};
class Sports{
protected:
float sportsMarks;
public:
void getSports(){
cout<<"Sports Marks: ";
cin>>sportsMarks;
}
void showSports(){
cout<<"Sports Marks: "<<sportsMarks<<endl;
}
};
class Cultural{
protected:
float culturalMarks;
public:
void getCultural(){
cout<<"Cultural Marks: ";
cin>>culturalMarks;
}
void showCultural(){
cout<<"Cultural Marks: "<<culturalMarks<<endl;
}
};
class Final:public Academic,public Sports,public Cultural{
private:
float total;
public:
void getFinal(){
cout<<"Enter student detail : "<<endl;
getStudent();
getAcademic();
getSports();
 getCultural();
 total=academicMarks+sportsMarks+culturalMarks;
}
void showFinal(){
cout<<"\n Overall detail of student :"<<endl;
showStudent(); 
showAcademic(); 
showSports();
showCultural();
cout<<"Total score of student : "<<total<<endl;
}
};
int main(){
Final f;
f.getFinal();
f.showFinal();
return 0;
}
/*
5. Reading and Writing Binary Files
Write a C++ program to:
 Create a class Student with data members: name, roll number, and marks.
 Write the student data into a binary file using write().
 Read the data back from the binary file using read() and display it.
*/
#include<iostream>
#include<string>
#include<fstream>
using namespace std;
class student{
    string name;
    int roll;
    float marks;
    public:
    void input(){
    cout<<"Enter the name: ";
    cin>>name;
    cout<<"Enter the roll number: ";
    cin>>roll;
    cout<<"Enter the marks: ";
    cin>>marks;

    }
    void display(){
    cout<<"Name: "<<name<<endl;
    cout<<"Roll: "<<roll<<endl;
    cout<<"Marks: "<<marks<<endl;
    }
};
int main(){
student s1;
cout<<"Input the student details: "<<endl;
s1.input();
//writing to file in binary modes 
ofstream outfile("student.dat",ios::binary);
if(!outfile){
cerr<<"Error writing to file.!!"<<endl;

}
outfile.write(reinterpret_cast<char*>(&s1),sizeof(s1));
outfile.close();
cout<<"\n student info written to 'student.dat' file successfully"<<endl;
//reading from file

student s2;
ifstream infile("student.dat",ios::binary);
if(!infile){
    cerr<<"Error writing the file."<<endl;
}
infile.read(reinterpret_cast<char*>(&s2),sizeof(s2));
infile.close();

cout<<"\n Reading student data from file: "<<endl;
s2.display();
return 0;
}
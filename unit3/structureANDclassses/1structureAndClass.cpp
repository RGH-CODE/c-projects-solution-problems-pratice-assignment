/*
1. Structures and Classes
Write a C++ program to design a structure named Student with data members: student ID, name, and
marks. Then design a class named Result that:
 Accepts student data.
 Calculates the average marks.
 Displays the result of the student.
Use both structure and class in a single program.
*/
#include<iostream>
using namespace std;
struct Student {
    int studentID;
    string name;
    float marks[5];
};
class Result{
    Student s;
    float average;
    public:
    void acceptData(){
     cout<<"Enter student Id:";
     cin>>s.studentID;
     cout<<"Enter student name:";
     cin.ignore();
     getline(cin,s.name);
     cout<<"Enter the marks:";
     for(int i=0;i<5;i++){
    cout<<"Marks"<<i+1<<": ";
    cin>>s.marks[i];
     }
     
    }
    void averageMarks(){
        float sum=0;
        for(int i=0;i<5;i++){
            sum+=s.marks[i];
        }
        average=sum/5;
       
    }
    void displayResult(){
        cout<<"student Id: "<<s.studentID<<endl;
        cout<<"student name: "<<s.name<<endl;
        cout<<"Marks obtained: \n";
        for(int i=0;i<5;i++){
            cout<<s.marks[i]<<" ";
    }
     cout<<"\nAverage marks of student: "<<average<<endl;
     cout<<"\nResult: "<<(average>=40?"pass":"fail")<<endl;
      
}
};
int main(){
    Result r;
    
    r.acceptData();
    r.averageMarks();
     
    cout<<"\n Displaying student result: \n";
    r.displayResult();
    
    return 0;
}
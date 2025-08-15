/*
1. Reading and Writing Objects to a File (Binary File)
Write a C++ program to:

 Create a class Employee with data members: employee ID, name, and salary.
 Write multiple employee objects into a binary file using write().
 Read the objects back from the file using read() and display all employee details.
*/
#include<iostream>
#include<fstream>
using namespace std;
class Employee{
private:
int employeeId;
string name;
float salary;
public:
Employee(){} 
void input(){
cout<<"Enter the Details.\n";
cout<<"Employee id: ";
cin>>employeeId;
cout<<"Name: ";
cin>>name;
cout<<"salary: ";
cin>>salary;

}
void display(){
cout<<"Employee ID: "<<employeeId<<endl;
cout<<"Name: "<<name<<endl;
cout<<"Salary: "<<salary<<endl;
}
};
int main(){
Employee e;
//writing to binary file
ofstream filewrite("objectToFile.dat",ios::binary | ios::app);
if(!filewrite){
cout<<"Error opening the file"<<endl;
return 1;
}
e.input();
filewrite.write(reinterpret_cast<char*>(&e),sizeof(e));
filewrite.close();
cout<<"Item added successfully"<<endl;
cout<<"\n displaying current added item to file"<<endl;
ifstream fileread("objectToFile.dat",ios::binary);
if(!fileread){
cout<<"Error reading file.\n";
return 1;
}
bool empty=true;
while(fileread.read(reinterpret_cast<char*>(&e), sizeof(e)))
{
    e.display();
    empty=false;
}
if(empty){
cout<<"No details is found.\n";
}
 char choice;
    cout << "Do you really want to delete all records? (y/n): ";
    cin >> choice;
    if (choice == 'y' || choice == 'Y') {
        ofstream file("objectToFile.dat", ios::trunc);
        file.close();
        cout << "All inventory records cleared.\n";
    } else {
        cout << "Operation canceled.\n";
    }
return 0;
}
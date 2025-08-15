/*

2. Reading and Writing Text Files
Write a C++ program to:
 Create and write data (name and age) of multiple persons into a text file using ofstream.
 Read the data back from the file using ifstream and display it on the console.
*/

#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main(){
 int n;
 cout<<"Enter the number of people : ";
 cin>>n;
 cin.ignore();
//writing to file
ofstream outfile("Deeetails.txt");
if (!outfile){
cerr<<"Error writing file"<<endl;
}
for(int i=0;i<n;i++){
string name;
int age ;
cout<<"\nEnter "<<i+1<<" person detail: "<<endl;
cout<<"Name: ";
getline(cin,name);
cout<<"Age: ";
cin >> age;
cin.ignore();

outfile<<"Name: "<<name<<endl;
outfile<<"Age: "<<age<<endl;
}
outfile.close();
cout<<"data written to file successfullly."<<endl;

//Reading from file
ifstream infile("Deeetails.txt");
if(!infile){
cerr<<"Error reading file : "<<endl;
return 1;
}
cout<<"\nDisplaying data from file to console: "<<endl;
string line;
while(getline(infile,line)){
cout<<line<<endl;
}
infile.close();
return 0;
}

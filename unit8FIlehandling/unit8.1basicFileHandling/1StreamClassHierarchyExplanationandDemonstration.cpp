/*
1. Stream Class Hierarchy Explanation and Demonstration
Write a C++ program to:
 Create a simple text file and write some data to it using ofstream.
 Read the data back using ifstream.
Also, draw and explain the stream class hierarchy showing the relationship between ios, istream, ostream,
ifstream, ofstream, and fstream using comments or diagrams in your program.

*/
#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main(){
//writing to file 
ofstream outfile("text.txt");
if(!outfile){
cerr<<"Error writing to file "<<endl;
return 1;
}
outfile<<"This is the demostration of file handling "<<endl;
outfile.close();

//Reading from file 
ifstream infile("text.txt");
if(!infile){
    cerr<<"Error reading from file"<<endl;
return 1;
}
string fileContent;
cout<<"Content of file is : "<<endl;
while(getline(infile,fileContent)){
cout<<fileContent<<endl;
}
infile.close();
return 0;
}
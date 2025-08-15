/*
4. File Pointers: Reading and Writing Position
Write a C++ program to:
 Write data to a file.
 Display the current position of the write pointer using tellp().
 Move the write pointer using seekp() and overwrite part of the file.
 Read the file using tellg() to display the read pointer position and use seekg() to reposition the
read pointer.
*/
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
string str;
cout<<"Enter the string to write on file: ";
getline(cin,str);
fstream file("seekAndTell.txt",ios::in | ios::out |ios::trunc);
if(!file){
cerr<<"Error writing to file"<<endl;
}
file<<str;
cout<<"\n Data written to file successfully"<<endl;
 //display current write pointer position
 cout<<"Write pointer position after writing: "<<file.tellp()<<endl;
 //move write pointer to position 4 and overwrite
 file.seekp(4,ios::beg);
 file<<"overwrite";
 cout<<"\n overwrote form position 4."<<endl;

 //read file from beginning 
 file.seekg(0,ios::beg);
 cout<<"Reading file content: "<<endl;
 string s;
while(getline(file, s)){
    cout << s << " (read pointer at " << file.tellg() << ")" << endl;
}
//move pointer to 5 character 
file.clear(); //clear Eof flag 
file.seekg(5,ios::beg);
cout<<"\n Reading pointer moved to posotion 5.\n character: "<<endl;
getline(file,str);
cout<<str<<endl;
file.close();
return 0;
}
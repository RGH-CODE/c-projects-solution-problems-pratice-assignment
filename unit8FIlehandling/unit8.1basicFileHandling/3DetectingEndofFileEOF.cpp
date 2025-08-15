/*
3. Detecting End of File (EOF)
Write a C++ program to:
 Read and display the content of a text file until the end of file (EOF) is reached.
 Use the eof() function or proper stream condition checking to detect EOF.

syntax:
Filestream_object.eof();
*/
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
string  line;
ifstream infile("Deeetails.txt");
if(!infile.eof()){
while(getline(infile,line)){
cout<<line<<endl;
}
}
cout<<"\n so detecting of Eof is completed."<<endl;
    return 0;
}
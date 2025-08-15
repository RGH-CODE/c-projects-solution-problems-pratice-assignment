/*
Write a C++ program to create a class Vector that:
 Overloads the pre-increment operator to increase each element by 1.
 Overloads the ‘+’ operator to add two vectors (element-wise addition).
 Overloads the ‘&gt;’ operator to compare the magnitude of two vectors.
 Display all results using member functions.
*/
#include<iostream>
using namespace std;
class Vector{
    private:
    int x,y,z; //coordinates of vector
    public:
    Vector(int a=0,int b=0,int c=0):x(a),y(b),z(c) {}
    void display()const {
        cout<<"Elements of vector: "<<x<<"  "<<y<<" "<<z<<endl;
    }
    Vector operator++(){
        ++x;
        ++y;
        ++z;
        return *this;
    }
    Vector operator+(const Vector& v) const {
        Vector temp;
        temp.x=x+v.x;
        temp.y=y+v.y;
        temp.z=z+v.z;
        return temp;
    }
    bool operator>(const Vector& v) const {
        int mag1=x*x+y*y+z*z;
        int mag2=v.x*v.x+v.y*v.y+v.z*v.z;
        return mag1>mag2;
    }
};
int main(){
    Vector v1(1,2,3);
    Vector v2(4,5,6);
    cout<<"First Vector: ";
    v1.display();
    cout<<"second vector: ";
    v2.display();
    Vector v3=v1+v2;
    int v4=v1>v2;
    ++v1;
    cout<<"First vector after pre-increment: ";
    v1.display();
    ++v2;
    cout<<"Second vector after pre-incremnent: ";
    v2.display();
    
    cout<<"Sum of vectors: ";
    v3.display();
    if(v4){
        cout<<"First vector is greater. ";
     
        }else{
            cout<<"Second is greater.";
           
        }
    return 0;
}
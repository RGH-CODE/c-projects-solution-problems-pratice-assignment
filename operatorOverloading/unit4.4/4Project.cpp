/*
Write a C++ program to create a class Currency that:
 Converts basic to user-defined (float to Currency).
 Converts user-defined to basic (Currency to float).
 Converts user-defined to another user-defined (Currency in USD to Currency in EUR).
Demonstrate all conversions in the same program.
*/
#include <iostream>
using namespace std;
class Currency {
private:
float amtUSD;
public:
Currency(){
    amtUSD=0;
}
Currency(float a):amtUSD(a){}
void display() const {
    cout<<"Amount in USD: $"<<amtUSD<<endl;
}
float getamtUSD() const {
    return amtUSD;
}
operator float() const {
    return amtUSD; // Conversion from Currency to float
}
};
class CurrencyEUR{
    private:
    float amtEUR;
    public:
    CurrencyEUR(float a=0):amtEUR(a){}
    CurrencyEUR(const Currency& c) {
        amtEUR=c.getamtUSD() *0.85;
    }
void display() const {
    cout<<"Amount in EUR : "<<amtEUR<<endl;
}
};
int main(){
Currency c1;
c1=100.0; //basic to user-defined convesionion
cout<<"After conversion from float to Currency: \n";
c1.display();
Currency c2(100.0);
float basic=c2; //user-defined to basic conversion
cout<<"After conversion from Currency to float: \n";
cout<<"Amount in USD: $"<<basic<<endl;
Currency c3(100.0);
CurrencyEUR eur; 
eur=c3;//user-defined to user-defined conversion
cout<<"After conversion from Currency to CurrencyEUR: \n";
eur.display();
    return 0;
}
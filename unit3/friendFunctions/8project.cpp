/*
8. Comprehensive Practical-Project:
Write a C++ program to create a class Account with:
 A static data member to track the total number of accounts.
 A member function that uses the this pointer to handle data assignment.
 A friend function to access and display private account details.
 A function that passes and returns an object of the class.
 Demonstrate object initialization, copy initialization, and display all account details.
*/
#include<iostream>
using namespace std;
class Account{
private:
string name;
int accountNumber;
static int tracker;
public:
  Account() {
        name = "Unnamed";
        accountNumber = 0;
        tracker++;
    }

    // Parameterized constructor
    Account(string name, int accountNumber) {
        this->name = name;
        this->accountNumber = accountNumber;
        tracker++;
    }

    // Copy constructor
    Account(const Account &a) {
        this->name = a.name;
        this->accountNumber = a.accountNumber;
        tracker++;
    }

void getAccount(string name,int accountNumber){
this->name=name;
this->accountNumber=accountNumber;

}
static int showTracker(){
    return tracker;
}
 Account returnCopy(Account a) {
        cout << "Inside returnCopy function...\n";
        return a;
    }

friend void displayAccount(Account &a);
};
int Account::tracker=0;
void displayAccount(Account &a){
cout<<"Name: "<<a.name<<endl;;
cout<<"Account Number: "<<a.accountNumber<<endl;
}
int main(){
    // 1. Object initialization using parameterized constructor
    Account acc1("Rajesh", 1001);

    // 2. Copy initialization
    Account acc2 = acc1;

    // 3. Initialization using default + member function
    Account acc3;
    acc3.getAccount("Rajesh", 1002);

    // 4. Pass and return an object
    Account acc4;
    acc4 = acc4.returnCopy(acc3);

    // Display all accounts using friend function
    cout << "\nDisplaying acc1:\n";
    displayAccount(acc1);

    cout << "\nDisplaying acc2 (copy of acc1):\n";
    displayAccount(acc2);

    cout << "\nDisplaying acc3 (via member function):\n";
    displayAccount(acc3);

    cout << "\nDisplaying acc4 (copy returned by function):\n";
    displayAccount(acc4);

    // Show total number of Account objects created
    cout << "\nTotal accounts created: " << Account::showTracker() << endl;

return 0;
}
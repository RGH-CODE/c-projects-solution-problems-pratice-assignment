/*
Design a C++ program for a Bank Account Management System using classes.
 Data members: account number, account holder’s name, account balance.
 Member functions:
o To open an account (inside the class)
o To deposit money (outside the class)
o To withdraw money (outside the class)
o To display account information (inside the class)
 Dynamically create objects using pointers to manage multiple accounts.
*/
#include <iostream>
#include <string>
using namespace std;

class BankAccountManagement
{
private:
    double accountNumber;
    string name;
    double balance;

public:
    void openAccount()
    {
        cout << "\n--- Opening the account ---\n";
        cout << "Enter your name: ";
        cin.ignore(); // To handle getline after cin
        getline(cin, name);
        cout << "Enter account number: ";
        cin >> accountNumber;
        cout << "Enter initial balance: ";
        cin >> balance;
    }

    void depositMoney();  // Defined outside class
    void withdrawMoney(); // Defined outside class

    void displayInformation()
    {
        cout << "\n--- Displaying Account Information ---\n";
        cout << "Account Holder's Name : " << name << endl;
        cout << "Account Number        : " << accountNumber << endl;
        cout << "Account Balance       : $" << balance << endl;
    }

    double getAccountNumber()
    {
        return accountNumber;
    }
};

// Deposit Money - Defined outside class
void BankAccountManagement::depositMoney()
{
    double amount;
    cout << "Enter amount to deposit: ";
    cin >> amount;
    if (amount > 0)
    {
        balance += amount;
        cout << "Amount deposited successfully.\n";
    }
    else
    {
        cout << "Invalid deposit amount.\n";
    }
}

// Withdraw Money - Defined outside class
void BankAccountManagement::withdrawMoney()
{
    double amount;
    cout << "Enter amount to withdraw: ";
    cin >> amount;
    if (amount > 0 && amount <= balance)
    {
        balance -= amount;
        cout << "Amount withdrawn successfully.\n";
    }
    else
    {
        cout << "Insufficient balance or invalid.\n";
    }
}

double searchAccount(){
    double n;
    cout<<"Enter account Number: ";
    cin>>n;
    return n;
} 
int main()
{
    const int maxAccounts = 100;
    BankAccountManagement *accounts[maxAccounts];
    int accountCount = 0;

    int choice;
    do
    {
        cout << "\n---- Management Menu ---\n";
        cout << "1. Open New Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Display Account Info\n";
        cout << "0. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> choice;

       
        bool found;

        switch (choice)
        {
        case 1:
            if (accountCount < maxAccounts)
            {
                accounts[accountCount] = new BankAccountManagement();
                accounts[accountCount]->openAccount();
                accountCount++;
            }
            else
            {
                cout << "Maximum number of accounts reached.\n";
            }
            break;

        case 2:
           searchAccount();
            found = false;
            for (int i = 0; i < accountCount; ++i)
            {
                if (accounts[i]->getAccountNumber() == searchAccount())
                {
                    accounts[i]->depositMoney();
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Account not found.\n";
            }
            break;

        case 3:
            searchAccount();
            found = false;
            for (int i = 0; i < accountCount; ++i)
            {
                if (accounts[i]->getAccountNumber() == searchAccount())
                {
                    accounts[i]->withdrawMoney();
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Account not found.\n";
            }
            break;

        case 4:
           searchAccount();
            found = false;
            for (int i = 0; i < accountCount; ++i)
            {
                if (accounts[i]->getAccountNumber() == searchAccount())
                {
                    accounts[i]->displayInformation();
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Account not found.\n";
            }
            break;

        case 5:
            cout << "Exiting program. Thank you!\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    // Cleanup memory
    for (int i = 0; i < accountCount; ++i)
    {
        delete accounts[i];
    }

    return 0;
}

/*
Design a C++ program to create a college management system:
 Base class: Person -Derived classes: Student, Teacher
 Aggregated class: Department (has-a relationship) -Implement multiple inheritance and use
virtual base classes to solve ambiguity.
*/

#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    int age;
    string address;
    string name;

public:
    Person(string n, int a, string add)
    {
        name = n;
        age = a;
        address = add;
    }

    void Display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
    }
};
class Student : virtual public Person
{
protected:
    int studentID;

public:
    Student(string n, int a, string add, int sid) : Person(n, a, add)
    {
        studentID = sid;
    }
    void Display()
    {
        Person::Display();
        cout << "Student Id: " << studentID << endl;
    }
};

class Teacher : virtual public Person
{
protected:
    int TeacherId;
    float salary;

public:
    Teacher(string n, int a, string add, int tid, float sal) : Person(n, a, add)
    {
        TeacherId = tid;
        salary = sal;
    }
    void Display()
    {
        Person::Display();
        cout << "Teacher Id: " << TeacherId << endl;
        cout << "Teacher Salary: " << salary << endl;
    }
};

class Department : public Student, public Teacher
{
private:
    string departmentname;

public:
    Department(string d, string n, int a, string add, int tid, float sal, int sid)
        : Person(n, a, add), Teacher(n, a, add, tid, sal), Student(n, a, add, sid), departmentname(d) {}

    void Display()
    {
        cout << "Department Name: " << departmentname << endl;
        Student::Display();
        Teacher::Display();
    }
};
int main()
{
    Department d1("Computer Science", "Rajesh", 30, "Thasikhel", 101, 50000.0f, 2023001);
    d1.Display();
    return 0;
}


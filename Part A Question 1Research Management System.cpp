#include<bits/stdc++.h>
using namespace std;
class Person
{
public:
    int id;
    string name;

    Person(int i = 0, string n = "")
    {
        id = i;
        name = n;
    }

    virtual void displayInfo()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};


class Student : virtual public Person
{
public:
    Student(int i = 0, string n = "") : Person(i, n) {}

    void displayInfo() override
    {
        cout << "Student -> ID: " << id
             << ", Name: " << name << endl;
    }
};


class Employee : virtual public Person
{
public:
    Employee(int i = 0, string n = "") : Person(i, n) {}

    void displayInfo() override
    {
        cout << "Employee -> ID: " << id
             << ", Name: " << name << endl;
    }
};


class ResearchAssistant : public Student, public Employee
{
public:
    ResearchAssistant(int i, string n)
        : Person(i, n), Student(i, n), Employee(i, n) {}

    void displayInfo() override
    {
        cout << "Research Assistant" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    ResearchAssistant e(191, "Eti");

    
    Person *p = &e;
    p->displayInfo();

    return 0;
}
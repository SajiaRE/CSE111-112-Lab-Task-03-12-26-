#include<bits/stdc++.h>
using namespace std;
template <class T>
void displayValue(T value) {
    cout << "Value: " << value << endl;
}


class Person {
protected:
    string name;

public:
    Person(string n) {
        name = n;
        cout << "Person Constructor Called" << endl;
    }

    virtual void displayRole() {
        cout << "Role: Person" << endl;
    }

    virtual ~Person() {}
};


class AcademicStaff : virtual public Person {
public:
    AcademicStaff(string n) : Person(n) {
        cout << "AcademicStaff Constructor Called" << endl;
    }

    void displayRole() override {
        cout << name << " is Academic Staff." << endl;
    }
};


class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff(string n) : Person(n) {
        cout << "AdministrativeStaff Constructor Called" << endl;
    }

    void displayRole() override {
        cout << name << " is Administrative Staff." << endl;
    }
};


class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
public:
    DepartmentHead(string n)
        : Person(n), AcademicStaff(n), AdministrativeStaff(n) {
        cout << "DepartmentHead Constructor Called" << endl;
    }

    void displayRole() override {
        cout << name
             << " is the Department Head (Academic + Administrative)." 
             << endl;
    }
};

int main() {

    DepartmentHead head("Dr. Ahmed");

    cout << "\nDynamic Binding:\n";

    
    Person *ptr = &head;
    ptr->displayRole();

    cout << "\nFunction Template Demonstration:\n";

    displayValue(100);
    displayValue(95.75);
    displayValue('A');
    displayValue("Computer Science");

    return 0;
}
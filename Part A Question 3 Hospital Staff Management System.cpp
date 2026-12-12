#include<bits/stdc++.h>
using namespace std;
class HospitalMember
{
public:
    string name;

    HospitalMember(string n = "")
    {
        name = n;
    }

    virtual void displayRole()
    {
        cout << "Hospital Member" << endl;
    }
};


class Doctor : virtual public HospitalMember
{
public:
    Doctor(string n = "") : HospitalMember(n) {}
};


class AdministrativeOfficer : virtual public HospitalMember
{
public:
    AdministrativeOfficer(string n = "") : HospitalMember(n) {}
};


class MedicalDirector : public Doctor, public AdministrativeOfficer
{
public:
    MedicalDirector(string n)
        : HospitalMember(n), Doctor(n), AdministrativeOfficer(n) {}

    void displayRole() override
    {
        cout << "Medical Director: " << name << endl;
    }
};

int main()
{
    MedicalDirector md("Dr. Rahman");
    HospitalMember *ptr = &md;
    ptr->displayRole();

    return 0;
}
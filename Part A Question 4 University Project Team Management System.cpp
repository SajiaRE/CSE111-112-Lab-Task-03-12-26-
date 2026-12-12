#include<bits/stdc++.h>
using namespace std;
class UniversityMember {
protected:
    string name;
    int memberID;

public:
    UniversityMember(string n, int id) {
        name = n;
        memberID = id;
        cout << "UniversityMember Constructor Called" << endl;
    }

    virtual void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Member ID: " << memberID << endl;
    }

    virtual ~UniversityMember() {}
};


class ResearchStudent : virtual public UniversityMember {
protected:
    string researchTopic;

public:
    ResearchStudent(string topic)
        : UniversityMember("", 0)  
    {
        researchTopic = topic;
        cout << "ResearchStudent Constructor Called" << endl;
    }

    void displayDetails() override {
        UniversityMember::displayDetails();
        cout << "Research Topic: " << researchTopic << endl;
    }
};


class FacultySupervisor : virtual public UniversityMember {
protected:
    string department;

public:
    FacultySupervisor(string dept)
        : UniversityMember("", 0)   
    {
        department = dept;
        cout << "FacultySupervisor Constructor Called" << endl;
    }

    void displayDetails() override {
        UniversityMember::displayDetails();
        cout << "Department: " << department << endl;
    }
};

// Derived Class
class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
private:
    string projectName;

public:
    
    ProjectCoordinator(string n, int id,
                       string topic,
                       string dept,
                       string project)
        : UniversityMember(n, id),
          ResearchStudent(topic),
          FacultySupervisor(dept)
    {
        projectName = project;
        cout << "ProjectCoordinator Constructor Called" << endl;
    }

    void displayDetails() override {
        cout << "\n--- Project Coordinator Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Member ID: " << memberID << endl;
        cout << "Research Topic: " << researchTopic << endl;
        cout << "Department: " << department << endl;
        cout << "Project Name: " << projectName << endl;
    }
};

int main() {
    ProjectCoordinator pc(
        "Ali Khan",
        101,
        "Artificial Intelligence",
        "Computer Science",
        "Smart Campus System"
    );

    cout << "\nDynamic Binding Using Base Class Pointer\n";

    UniversityMember *ptr = &pc;
    ptr->displayDetails();   

    return 0;
}
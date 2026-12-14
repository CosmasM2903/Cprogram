//inheritance
#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person
{
public:
    int admissionNumber;
    string studentClass;

    void displayStudent()
    {
        displayPerson();

        cout << "Admission Number: "
             << admissionNumber << endl;

        cout << "Class: "
             << studentClass << endl;
    }
};

int main()
{
    Student s1;

    cout << "Enter Name: ";
    cin >> s1.name;

    cout << "Enter Age: ";
    cin >> s1.age;

    cout << "Enter Admission Number: ";
    cin >> s1.admissionNumber;

    cout << "Enter Class: ";
    cin >> s1.studentClass;
    
    cout<<"============================="<<endl;

    cout << "Student Details" << endl;
    s1.displayStudent();

    
}
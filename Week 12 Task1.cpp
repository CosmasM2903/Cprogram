#include <iostream>
using namespace std;

class MedicalStaff
{
protected:
    string staffName;
    int staffID;

public:
    MedicalStaff(string n, int id)
    {
        staffName = n;
        staffID = id;
    }

    void displayDetails()
    {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    virtual void calculateSalary() = 0;
};

class Doctor : public MedicalStaff
{
private:
    float basicSalary;
    float allowance;

public:
    Doctor(string n, int id, float bs, float a)
        : MedicalStaff(n, id)
    {
        basicSalary = bs;
        allowance = a;
    }

    void calculateSalary()
    {
        cout << "Doctor Salary: "
             << basicSalary + allowance
             << endl;
    }
};

class Nurse : public MedicalStaff
{
private:
    float basicSalary;
    float overtimePay;

public:
    Nurse(string n, int id, float bs, float op)
        : MedicalStaff(n, id)
    {
        basicSalary = bs;
        overtimePay = op;
    }

    void calculateSalary()
    {
        cout << "Nurse Salary: "
             << basicSalary + overtimePay
             << endl;
    }
};

int main()
{
    MedicalStaff *ptr;

    Doctor d("John", 101, 50000, 10000);
    Nurse n("Mary", 102, 30000, 5000);

    ptr = &d;
    ptr->displayDetails();
    ptr->calculateSalary();

    cout << endl;

    ptr = &n;
    ptr->displayDetails();
    ptr->calculateSalary();


}
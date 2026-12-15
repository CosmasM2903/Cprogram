#include <iostream>
using namespace std;

class Student
{
private:
    string studentName;
    int admissionNumber;
    float feeBalance;

public:
    void inputStudentData()
    {
        cout << "Enter Student Name: ";
        cin >> studentName;

        cout << "Enter Admission Number: ";
        cin >> admissionNumber;

        cout << "Enter Fee Balance: ";
        cin >> feeBalance;
    }

    void makePayment()
    {
        float payment;

        cout << "Enter Payment Amount: ";
        cin >> payment;

        feeBalance = feeBalance - payment;
    }

    void displayStatus()
    {
        cout << "\nStudent Name: "
             << studentName << endl;

        cout << "Admission Number: "
             << admissionNumber << endl;

        cout << "Remaining Fee Balance: "
             << feeBalance << endl;
    }
};

int main()
{
    Student s1;

    s1.inputStudentData();
    s1.makePayment();
    s1.displayStatus();
}

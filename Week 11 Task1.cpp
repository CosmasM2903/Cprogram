//Encapsulation
#include <iostream>
using namespace std;

class Employee
{
private:
    string employeeName;
    int employeeID;
    float basicSalary;
    float netSalary;

public:
    void setEmployeeDetails()
    {
        cout << "Enter Employee Name: ";
        cin >> employeeName;

        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    void calculateSalary()
    {
        netSalary = basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails()
    {
        cout << "\nEmployee Name: "
             << employeeName << endl;

        cout << "Employee ID: "
             << employeeID << endl;

        cout << "Basic Salary: "
             << basicSalary << endl;

        cout << "Net Salary: "
             << netSalary << endl;
    }
};

int main()
{
    Employee e1;

    e1.setEmployeeDetails();
    e1.calculateSalary();
    e1.displayEmployeeDetails();


}
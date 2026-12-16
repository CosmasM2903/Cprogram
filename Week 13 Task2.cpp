#include <iostream>
#include <fstream>
using namespace std;

struct Student
{
    char name[30];
    int regNo;
    float totalMarks;
};

int main()
{
    Student s;

    ifstream file("results.dat", ios::binary);

    while(file.read((char*)&s, sizeof(s)))
    {
        cout << "Student Name: " << s.name << endl;
        cout << "Total Marks: " << s.totalMarks << endl;
        cout << endl;
    }

    file.close();

    return 0;
}
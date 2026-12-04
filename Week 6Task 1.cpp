#include <iostream>
using namespace std;

class Book
{
private:
    string title;
    string author;
    int copies;

public:
    void inputDetails()
    {
        cout << "Enter Book Title: ";
        cin >> title;

        cout << "Enter Author: ";
        cin >> author;

        cout << "Enter Number of Copies: ";
        cin >> copies;
    }

    void borrowBook()
    {
        if(copies > 0)
        {
            copies--;
            cout << "Book Borrowed Successfully" << endl;
        }
        else
        {
            cout << "No Copies Available" << endl;
        }
    }

    void displayDetails()
    {
        cout << "\nBook Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Copies Available: " << copies << endl;
    }
};

int main()
{
    Book b1;

    b1.inputDetails();
    b1.borrowBook();
    b1.displayDetails();

    
}
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string title;

    cout << "Enter Book Title: ";
    cin >> title;

    ofstream file("borrowed_books.txt", ios::app);

    file << title << endl;

    file.close();

    cout << "Book title stored successfully." << endl;


}
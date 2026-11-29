//C++ loops 
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string username, password;

    string correctUsername = "admin";
    string correctPassword = "1234";

    do
    {
        cout << "Enter username: ";
        cin >> username;

        cout << "Enter password: ";
        cin >> password;

        if (username == correctUsername &&
            password == correctPassword)
        {
            cout << "Access Granted" << endl;
        }
        else
        {
            cout << "Incorrect credentials, try again" << endl;
        }

    } while (username != correctUsername ||
             password != correctPassword);


}
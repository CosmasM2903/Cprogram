//C++ Loops
#include <iostream>
using namespace std;

int main()
{
    float Accountbalance, Withdrawalamount;

    cout << "Enter account balance: ";
    cin >> Accountbalance;

    while (Accountbalance > 0)
    {
        cout << "Enter withdrawal amount: ";
        cin >> Withdrawalamount;

        if (Withdrawalamount > Accountbalance)
        {
            cout << "Insufficient balance!" << endl;
            break;
        }

        Accountbalance = Accountbalance - Withdrawalamount;

        cout << "Remaining balance: "
             << Accountbalance << endl;

        if (Accountbalance == 0)
        {
            cout << "Balance is zero." << endl;
            break;
        }
    }

    return 0;
}
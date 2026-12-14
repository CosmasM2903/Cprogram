#include <iostream>
using namespace std;

class Payment
{
public:
    void processPayment(int amount)
    {
        cout << "Final Cash Payment Amount: "
             << amount << endl;
    }

    void processPayment(int amount, int fee)
    {
        cout << "Final Card Payment Amount: "
             << amount + fee << endl;
    }

    void processPayment(int amount, int fee, int discount)
    {
        cout << "Final Mobile Payment Amount: "
             << amount + fee - discount << endl;
    }
};

int main()
{
    Payment p;

    int amount, fee, discount;

    cout << "Enter Cash Payment Amount: ";
    cin >> amount;
    p.processPayment(amount);

    cout << "\nEnter Card Payment Amount: ";
    cin >> amount;

    cout << "Enter Transaction Fee: ";
    cin >> fee;
    p.processPayment(amount, fee);

    cout << "\nEnter Mobile Payment Amount: ";
    cin >> amount;

    cout << "Enter Fee: ";
    cin >> fee;

    cout << "Enter Discount: ";
    cin >> discount;
    p.processPayment(amount, fee, discount);

}
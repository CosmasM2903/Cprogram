#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    float amount;
    float totalSales = 0;

    ifstream file("sales.txt");

    while(file >> amount)
    {
        totalSales = totalSales + amount;
    }

    cout << "Total Sales for the Day: "
         << totalSales << endl;

    file.close();

    
}
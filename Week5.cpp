//C++ Arrays
#include <iostream>
using namespace std;

int main()
{
    // 1D ARRAY - Revenue
    double revenue[7];
    double totalRevenue = 0;

    for(int i = 0; i < 7; i++)
    {
        cout << "Enter revenue for day " << i + 1 << ": ";
        cin >> revenue[i];

        totalRevenue += revenue[i];
    }

    cout << "Total Weekly Revenue = " << totalRevenue << endl;
    cout << "Average Daily Revenue = " << totalRevenue / 7 << endl;

    // 2D ARRAY - Occupancy
    int occupancy[5][10];

    cout << "\nEnter occupancy data (1 = Occupied, 0 = Vacant)\n";

    for(int floor = 0; floor < 5; floor++)
    {
        for(int room = 0; room < 10; room++)
        {
            cout << "Floor " << floor + 1
                 << ", Room " << room + 1 << ": ";
            cin >> occupancy[floor][room];
        }
    }

    for(int floor = 0; floor < 5; floor++)
    {
        int occupied = 0;
        int vacant = 0;

        for(int room = 0; room < 10; room++)
        {
            if(occupancy[floor][room] == 1)
                occupied++;
            else
                vacant++;
        }

        cout << "Floor " << floor + 1
             << " Occupied: " << occupied
             << " Vacant: " << vacant << endl;
    }

    // 3D ARRAY - Multiple Branches
    int chain[3][5][10];
    int totalOccupied = 0;

    cout << "\nEnter occupancy for 3 branches\n";

    for(int branch = 0; branch < 3; branch++)
    {
        for(int floor = 0; floor < 5; floor++)
        {
            for(int room = 0; room < 10; room++)
            {
                cout << "Branch " << branch + 1
                     << ", Floor " << floor + 1
                     << ", Room " << room + 1
                     << ": ";

                cin >> chain[branch][floor][room];

                if(chain[branch][floor][room] == 1)
                {
                    totalOccupied++;
                }
            }
        }
    }

    cout << "\nTotal Occupied Rooms Across All Branches = "
         << totalOccupied << endl;

    return 0;
}
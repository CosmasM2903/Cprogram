#include <iostream>
using namespace std;

class Vehicle
{
public:
    string brand;
    int yearOfManufacture;

    void displayVehicle()
    {
        cout << " enter vehicle Brand: ";
        cin>>brand;
        cout << "Year of Manufacture:";
         cin>>yearOfManufacture;
    }
};

class Car : public Vehicle
{
public:
    int numberOfDoors;
    float engineCapacity;

    void displayCar()
    {
        displayVehicle();

        cout << "Number of Doors: ";
         cin>>numberOfDoors;

        cout << "Engine Capacity: ";
        cin>>engineCapacity;
    }
};

int main()
{
    Car c1;

    cout << "Enter  car Brand: ";
    cin >> c1.brand;

    cout << "Enter Year of Manufacture: ";
    cin >> c1.yearOfManufacture;

    cout << "Enter Number of Doors: ";
    cin >> c1.numberOfDoors;

    cout << "Enter Engine Capacity: ";
    cin >> c1.engineCapacity;

    cout << "\nCar Details" << endl;
    c1.displayCar();

}
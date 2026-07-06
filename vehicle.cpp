#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle
{
protected:
    string brand;
    int year;

public:
    void inputVehicle()
    {
        cout << "Enter Brand: ";
        getline(cin, brand);

        cout << "Enter Year of Manufacture: ";
        cin >> year;
        cin.ignore();
    }

    void displayVehicle()
    {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << year << endl;
    }
};

// Derived class
class Car : public Vehicle
{
private:
    int numberOfDoors;
    float engineCapacity;

public:
    void inputCar()
    {
        inputVehicle();

        cout << "Enter Number of Doors: ";
        cin >> numberOfDoors;

        cout << "Enter Engine Capacity (Litres): ";
        cin >> engineCapacity;
    }

    void displayCar()
    {
        displayVehicle();
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Engine Capacity: " << engineCapacity << " L" << endl;
    }
};

int main()
{
    Car car;

    cout << "Enter Car Details" << endl;
    car.inputCar();

    cout << "\nCar Details" << endl;
    car.displayCar();


    cin.get();
    return 0;
}
/*
  Patistuta kipchirchir Bii
  CT101/G/26635/25
  Week 9: Task 2
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
protected:
    string brand;
    int yearOfManufacture;

public:
    void inputVehicle() {
        cout << "Enter Vehicle Brand: ";
        getline(cin, brand);
        cout << "Enter Year of Manufacture: ";
        cin >> yearOfManufacture;
    }

    void displayVehicle() {
        cout << "Brand              : " << brand << endl;
        cout << "Year of Manufacture: " << yearOfManufacture << endl;
    }
};

// Derived class
class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity;

public:
    void inputCar() {
        inputVehicle();
        cout << "Enter Number of Doors: ";
        cin >> numberOfDoors;
        cout << "Enter Engine Capacity (cc): ";
        cin >> engineCapacity;
    }

    void displayCar() {
        cout << "\n--- Car Details ---" << endl;
        displayVehicle();
        cout << "Number of Doors    : " << numberOfDoors << endl;
        cout << "Engine Capacity    : " << engineCapacity << " cc" << endl;
    }
};

int main() {
    Car myCar;
    myCar.inputCar();
    myCar.displayCar();

    return 0;
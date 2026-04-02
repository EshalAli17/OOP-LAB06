#include <iostream>
using namespace std;

class Vehicle {
protected:
    string make, model;
    int year;
public:
    Vehicle(string mk, string md, int yr) : make(mk), model(md), year(yr) {}

    void showVehicle() {
        cout << "Make: " << make << "\nModel: " << model << "\nYear: " << year << endl;
    }
};

class Car : public Vehicle {
protected:
    int doors;
    float fuelEfficiency;
public:
    Car(string mk, string md, int yr, int d, float fe)
        : Vehicle(mk, md, yr), doors(d), fuelEfficiency(fe) {}

    void showCar() {
        showVehicle();
        cout << "Doors: " << doors << "\nFuel Efficiency: " << fuelEfficiency << endl;
    }
};

class ElectricCar : public Car {
    int batteryLife;
public:
    ElectricCar(string mk, string md, int yr, int d, float fe, int b)
        : Car(mk, md, yr, d, fe), batteryLife(b) {}

    void display() {
        showCar();
        cout << "Battery Life: " << batteryLife << " hours" << endl;
    }
};

int main() {
    ElectricCar e("Tesla", "Model S", 2024, 4, 120.5, 18);
    e.display();
}

#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
protected:
    string brand;
    string model;

public:
    Vehicle(string b, string m) : brand(b), model(m) {}

    // Virtual function for polymorphism
    virtual void displayInfo() {
        cout << "Brand: " << brand << ", Model: " << model << endl;
    }

    // Virtual destructor (important for polymorphism)
    virtual ~Vehicle() {}
};

// Derived class Car
class Car : public Vehicle {
    int seats;

public:
    Car(string b, string m, int s) : Vehicle(b, m), seats(s) {}

    void displayInfo() override {
        cout << "Car -> Brand: " << brand 
             << ", Model: " << model 
             << ", Seats: " << seats << endl;
    }
};

// Derived class Bike
class Bike : public Vehicle {
    int engineCC;

public:
    Bike(string b, string m, int cc) : Vehicle(b, m), engineCC(cc) {}

    void displayInfo() override {
        cout << "Bike -> Brand: " << brand 
             << ", Model: " << model 
             << ", Engine: " << engineCC << " CC" << endl;
    }
};

// Main function
int main() {
    // Array of base class pointers
    Vehicle* v[3];

    // Create objects dynamically
    v[0] = new Car("Toyota", "Innova", 7);
    v[1] = new Bike("Yamaha", "R15", 155);
    v[2] = new Car("Hyundai", "Verna", 5);

    cout << "---- Vehicle Details ----" << endl;

    // Polymorphic calls
    for (int i = 0; i < 3; i++) {
        v[i]->displayInfo();
    }

    // Free memory
    for (int i = 0; i < 3; i++) {
        delete v[i];
    }

    return 0;
}

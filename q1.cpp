#include <iostream>
using namespace std;

class Vehicle {
protected:
    string model;
    double rate;

public:
    Vehicle(string m, double r) {
        model = m;
        rate = r;
    }

    virtual double getDailyRate() = 0;
    virtual void displayDetails() = 0;

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    Car(string m, double r) : Vehicle(m, r) {}

    double getDailyRate() override {
        return rate;
    }

    void displayDetails() override {
        cout << "Car Model: " << model << endl;
        cout << "Daily Rate: " << getDailyRate() << endl;
    }
};

class Bike : public Vehicle {
public:
    Bike(string m, double r) : Vehicle(m, r) {}

    double getDailyRate() override {
        return rate;
    }

    void displayDetails() override {
        cout << "Bike Model: " << model << endl;
        cout << "Daily Rate: " << getDailyRate() << endl;
    }
};

int main() {
    Vehicle* v1 = new Car("Toyota Corolla", 5000);
    Vehicle* v2 = new Bike("Yamaha R1", 1500);

    v1->displayDetails();
    cout << endl;
    v2->displayDetails();

    delete v1;
    delete v2;

    return 0;
}

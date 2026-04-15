#include <iostream>
using namespace std;

class Activity {
public:
    virtual double calculateCaloriesBurned() = 0;
    virtual ~Activity() {}
};

class Running : public Activity {
    double distance; // km
    double time;     // minutes

public:
    Running(double d, double t) {
        distance = d;
        time = t;
    }

    double calculateCaloriesBurned() override {
        return distance * 60; // simple formula
    }
};

class Cycling : public Activity {
    double speed; // km/h
    double time;  // hours

public:
    Cycling(double s, double t) {
        speed = s;
        time = t;
    }

    double calculateCaloriesBurned() override {
        return speed * time * 30; // simple formula
    }
};

int main() {
    Activity* a1 = new Running(5, 30);   // 5 km run
    Activity* a2 = new Cycling(20, 1);   // 20 km/h for 1 hour

    cout << "Running Calories: " << a1->calculateCaloriesBurned() << endl;
    cout << "Cycling Calories: " << a2->calculateCaloriesBurned() << endl;

    delete a1;
    delete a2;

    return 0;
}

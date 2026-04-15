#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void getStatus() = 0;

    virtual ~SmartDevice() {}
};

class LightBulb : public SmartDevice {
    bool isOn;
    int brightness;

public:
    LightBulb(int b = 0) {
        isOn = false;
        brightness = b;
    }

    void turnOn() override {
        isOn = true;
        brightness = 70;
    }

    void turnOff() override {
        isOn = false;
        brightness = 0;
    }

    void getStatus() override {
        cout << "LightBulb -> "
             << (isOn ? "ON" : "OFF")
             << ", Brightness: " << brightness << "%" << endl;
    }
};

class Thermostat : public SmartDevice {
    bool isOn;
    double temperature;

public:
    Thermostat(double t = 24.0) {
        isOn = false;
        temperature = t;
    }

    void turnOn() override {
        isOn = true;
    }

    void turnOff() override {
        isOn = false;
    }

    void getStatus() override {
        cout << "Thermostat -> "
             << (isOn ? "ON" : "OFF")
             << ", Temperature: " << temperature << "°C" << endl;
    }
};

int main() {
    SmartDevice* d1 = new LightBulb();
    SmartDevice* d2 = new Thermostat(22.5);

    d1->turnOn();
    d2->turnOn();

    d1->getStatus();
    d2->getStatus();

    d1->turnOff();
    d2->turnOff();

    cout << "\nAfter turning off:\n";
    d1->getStatus();
    d2->getStatus();

    delete d1;
    delete d2;

    return 0;
}

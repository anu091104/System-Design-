#include <iostream>
#include <string>
using namespace std;

// Abstract Class
class Car {
protected:
    string brand;
    string model;

public:
    Car(string b, string m) {
        brand = b;
        model = m;
    }

    // Pure Virtual Functions
    virtual void startEngine() = 0;
    virtual void accelerate() = 0;
    virtual void brake() = 0;
    virtual void stopEngine() = 0;

    virtual ~Car() {}
};

// Derived Class
class SportsCar : public Car {
private:
    int currentSpeed;
    int currentGear;

public:
    SportsCar(string b, string m) : Car(b, m) {
        currentSpeed = 0;
        currentGear = 0;
    }

    void startEngine() override {
        cout << "Engine started!" << endl;
    }

    void accelerate() override {
        currentSpeed += 20;
        cout << "Speed: " << currentSpeed << endl;
    }

    void brake() override {
        currentSpeed -= 10;
        cout << "Braking. Speed: " << currentSpeed << endl;
    }

    void stopEngine() override {
        cout << "Engine stopped!" << endl;
    }
};

int main() {
    Car* myCar = new SportsCar("Ford", "Mustang");

    myCar->startEngine();
    myCar->accelerate();
    myCar->accelerate();
    myCar->brake();
    myCar->stopEngine();

    delete myCar;

    return 0;
}

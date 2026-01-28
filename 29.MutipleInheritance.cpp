#include <iostream>
using namespace std;

// First base class
class Car {
public:
    void drive() {
        cout << "Driving on land" << endl;
    }
};

// Second base class
class Boat {
public:
    void sail() {
        cout << "Sailing on water" << endl;
    }
};

// Derived class inheriting from both Car and Boat
class DualModeVehicle : public Car, public Boat {
public:
    void use() {
        drive();  // from Car
        sail();   // from Boat
    }
};

int main() {
    DualModeVehicle myVehicle;
    myVehicle.use();  // Demonstrates both drive() and sail()
    return 0;
}

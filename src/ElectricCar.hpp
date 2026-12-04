#include "Car.hpp"
#include <iostream>

class ElectricCar : public Car {
    int batteryCapacity;
public:
    ElectricCar(std::string b, std::string m, int bat) 
        : Car(b, m), batteryCapacity(bat) {}
    
    void displayInfo() const override {
        std::cout << "[Électrique] " << brand << " " << model 
                  << " - Batterie: " << batteryCapacity << " kWh" << std::endl;
    }
};
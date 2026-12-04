#include "Car.hpp"
#include <iostream>

class GasolineCar : public Car {
    int fuelTank;
public:
    GasolineCar(std::string b, std::string m, int fuel) 
        : Car(b, m), fuelTank(fuel) {}

    void displayInfo() const override {
        std::cout << "[Essence] " << brand << " " << model 
                  << " - Réservoir: " << fuelTank << " L" << std::endl;
    }
};
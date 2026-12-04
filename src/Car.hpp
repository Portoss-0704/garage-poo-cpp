#ifndef CAR_HPP
#define CAR_HPP
#include "Vehicle.hpp"

class Car : public Vehicle {
protected:
    std::string model;
public:
    Car(std::string b, std::string m) : Vehicle(std::move(b)), model(std::move(m)) {}
    void displayInfo() const override = 0; 
};
#endif
#ifndef VEHICLE_HPP
#define VEHICLE_HPP
#include <string>

class Vehicle {
protected:
    std::string brand;
public:
    Vehicle(std::string b) : brand(std::move(b)) {}
    virtual ~Vehicle() = default;
    virtual void displayInfo() const = 0; 
    std::string getBrand() const { return brand; }
};
#endif
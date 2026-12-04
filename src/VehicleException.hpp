#ifndef VEHICLE_EXCEPTION_HPP
#define VEHICLE_EXCEPTION_HPP
#include <stdexcept>
#include <string>

class VehicleException : public std::runtime_error {
public:
    explicit VehicleException(const std::string& msg) : std::runtime_error(msg) {}
};
#endif
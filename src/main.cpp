#include "ElectricCar.hpp"
#include "GasolineCar.hpp"
#include "Garage.hpp"
#include <iostream>

int main() {
    try {
        Garage<Vehicle> myGarage;

        myGarage.addVehicle(std::make_shared<ElectricCar>("Tesla", "Model 3", 75));
        myGarage.addVehicle(std::make_shared<GasolineCar>("BMW", "M4", 60));
        myGarage.addVehicle(std::make_shared<ElectricCar>("Renault", "Zoe", 52));

        std::cout << "--- Inventaire trié par marque ---" << std::endl;
        myGarage.sortInventory(); 
        myGarage.showAll();       


    } catch (const VehicleException& e) {
        std::cerr << "Erreur Garage: " << e.what() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Erreur Standard: " << e.what() << std::endl;
    }

    return 0;
}
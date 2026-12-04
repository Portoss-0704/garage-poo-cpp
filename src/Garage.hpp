#ifndef GARAGE_HPP
#define GARAGE_HPP
#include <vector>
#include <memory>
#include <algorithm>
#include "VehicleException.hpp"

template <typename T>
class Garage {
private:
    std::vector<std::shared_ptr<T>> inventory; 
public:
    void addVehicle(std::shared_ptr<T> v) {
        if (!v) throw VehicleException("Tentative d'ajout d'un véhicule nul !");
        inventory.push_back(v);
    }

    void sortInventory() {
        std::sort(inventory.begin(), inventory.end(), [](const auto& a, const auto& b) {
            return a->getBrand() < b->getBrand();
        });
    }

    void showAll() const {
        if (inventory.empty()) throw VehicleException("Le garage est vide !");
        std::for_each(inventory.begin(), inventory.end(), [](const auto& v) {
            v->displayInfo();
        });
    }
};
#endif
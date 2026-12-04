# Garage de véhicules – Programmation orientée objet en C++

Un petit programme de gestion d'un garage, conçu pour mettre en pratique les concepts clés de la programmation orientée objet en C++ moderne : héritage, polymorphisme, classes abstraites, templates, pointeurs intelligents et exceptions.

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![Projet](https://img.shields.io/badge/Projet-Erasmus%20VILNIUS%20TECH-blue)

## Contexte

Projet individuel du module *Programmation orientée objet*, réalisé pendant mon semestre Erasmus à **VILNIUS TECH** (Lituanie), au printemps 2026.

## Conception

```
            Vehicle            (classe abstraite : marque, displayInfo() virtuelle pure)
               │
              Car              (abstraite : ajoute le modèle)
           ┌───┴────┐
   ElectricCar   GasolineCar   (concrètes : batterie en kWh / réservoir en L)

   Garage<T>                   (template : inventaire de std::shared_ptr<T>)
   VehicleException            (hérite de std::runtime_error)
```

| Notion | Où elle est utilisée |
|---|---|
| **Classe abstraite** et méthode **virtuelle pure** | `Vehicle::displayInfo() = 0`, redéclarée pure dans `Car` |
| **Polymorphisme** | Le garage stocke des `Vehicle` et appelle `displayInfo()` sans connaître le type réel |
| **Destructeur virtuel** | `virtual ~Vehicle() = default`, pour détruire correctement une classe fille via un pointeur sur la classe mère |
| **Template de classe** | `Garage<T>` fonctionne avec n'importe quel type de véhicule |
| **Pointeurs intelligents** | `std::shared_ptr` + `std::make_shared` : aucune gestion manuelle de la mémoire |
| **STL et lambdas** | `std::sort` (tri par marque) et `std::for_each` avec des lambdas génériques (`const auto&`) |
| **Exceptions personnalisées** | `VehicleException`, levée si on ajoute un véhicule nul ou si on affiche un garage vide |
| **Sémantique de déplacement** | `std::move` dans les constructeurs pour éviter des copies de chaînes |

## Compiler et lancer

```bash
g++ -std=c++17 -Wall -Wextra src/main.cpp -o garage
./garage
```

Sortie :

```
--- Inventaire trié par marque ---
[Essence] BMW M4 - Réservoir: 60 L
[Électrique] Renault Zoe - Batterie: 52 kWh
[Électrique] Tesla Model 3 - Batterie: 75 kWh
```

## Auteur

**Paul Florindo** – étudiant ingénieur en informatique à l'ESAIP Angers · [GitHub](https://github.com/Portoss-0704)

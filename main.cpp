#include <iostream>
#include <vector>
#include "Car.h"
#include "Truck.h"
#include "ElectricVehicle.h"

using namespace std;

int main()
{
    vector<Vehicle*> vehicles;

    vehicles.push_back(new Car("Toyota", "Camry", 60, 0.12));
    vehicles.push_back(new Truck("Ford", "F-150", 50, 0.20));
    vehicles.push_back(new ElectricVehicle("Tesla", "Model 3", 65, 0.08));

    double distance = 120; // miles

    for (Vehicle* v : vehicles)
    {
        cout << "-----------------------------" << endl;
        v->displayInfo();

        cout << "Travel Time for " << distance << " miles: "
             << v->calculateTravelTime(distance) << " hours" << endl;

        cout << "Operating Cost for " << distance << " miles: $"
             << v->calculateOperatingCost(distance) << endl;
    }

    // Clean up memory
    for (Vehicle* v : vehicles)
    {
        delete v;
    }

    return 0;
}

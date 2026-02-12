#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle
{
private:
    double averageSpeed;
    double costPerMile;

public:
    Truck(string b, string m, double speed, double cost);

    double calculateTravelTime(double distance) const override;
    double calculateOperatingCost(double distance) const override;

    void displayInfo() const override;
};

#endif

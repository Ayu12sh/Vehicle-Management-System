#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle
{
private:
    double averageSpeed;      // mph
    double costPerMile;       // fuel cost

public:
    Car(string b, string m, double speed, double cost);

    double calculateTravelTime(double distance) const override;
    double calculateOperatingCost(double distance) const override;

    void displayInfo() const override;
};

#endif

#include "ElectricVehicle.h"
#include <iostream>
using namespace std;

ElectricVehicle::ElectricVehicle(string b, string m, double speed, double cost)
    : Vehicle(b, m)
{
    averageSpeed = speed;
    electricityCostPerMile = cost;
}

double ElectricVehicle::calculateTravelTime(double distance) const
{
    return distance / averageSpeed;
}

double ElectricVehicle::calculateOperatingCost(double distance) const
{
    return distance * electricityCostPerMile;
}

void ElectricVehicle::displayInfo() const
{
    cout << "Electric Vehicle Information:" << endl;
    Vehicle::displayInfo();
    cout << "Average Speed: " << averageSpeed << " mph" << endl;
}

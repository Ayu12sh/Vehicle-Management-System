#include "Car.h"
#include <iostream>
using namespace std;

Car::Car(string b, string m, double speed, double cost)
    : Vehicle(b, m)
{
    averageSpeed = speed;
    costPerMile = cost;
}

double Car::calculateTravelTime(double distance) const
{
    return distance / averageSpeed;
}

double Car::calculateOperatingCost(double distance) const
{
    return distance * costPerMile;
}

void Car::displayInfo() const
{
    cout << "Car Information:" << endl;
    Vehicle::displayInfo();
    cout << "Average Speed: " << averageSpeed << " mph" << endl;
}

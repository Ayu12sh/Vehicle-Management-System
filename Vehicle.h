#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
using namespace std;

class Vehicle
{
protected:
    string brand;
    string model;

public:
    Vehicle(string b, string m);
    virtual ~Vehicle();  // Virtual destructor

    virtual void displayInfo() const;

    // Polymorphic functions
    virtual double calculateTravelTime(double distance) const = 0;
    virtual double calculateOperatingCost(double distance) const = 0;
};

#endif

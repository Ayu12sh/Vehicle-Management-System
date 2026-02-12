#include "Vehicle.h"
#include <iostream>
using namespace std;

Vehicle::Vehicle(string b, string m)
{
    brand = b;
    model = m;
}

Vehicle::~Vehicle()
{
    // Virtual destructor for safe cleanup
}

void Vehicle::displayInfo() const
{
    cout << "Brand: " << brand << endl;
    cout << "Model: " << model << endl;
}

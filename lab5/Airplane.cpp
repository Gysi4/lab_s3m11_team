#include "Airplane.h"

using namespace std;

Airplane::Airplane(const char* n, int y, int hours)
    : Vehicle(n, y), flightHours(hours)
{
}

int Airplane::getFlightHours() const
{
    return flightHours;
}

void Airplane::setFlightHours(int hours)
{
    flightHours = hours;
}

void Airplane::show() const
{
    cout << "Airplane  Name: " << name
         << "  Year: " << year
         << "  Flight hours: " << flightHours << endl;
}

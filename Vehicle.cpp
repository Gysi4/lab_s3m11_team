#include "Vehicle.h"

#include <cstring>

using namespace std;

Vehicle::Vehicle() : year(0)
{
    strcpy(name, "Noname");
}

Vehicle::Vehicle(const char* n, int y) : year(y)
{
    setName(n);
}

Vehicle::~Vehicle()
{
}

const char* Vehicle::getName() const
{
    return name;
}

int Vehicle::getYear() const
{
    return year;
}

void Vehicle::setName(const char* n)
{
    strncpy(name, n, sizeof(name) - 1);
    name[sizeof(name) - 1] = '\0';
}

void Vehicle::setYear(int y)
{
    year = y;
}

void Vehicle::show() const
{
    cout << "Name: " << name << "  Year: " << year << endl;
}

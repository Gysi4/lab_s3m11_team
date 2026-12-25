#include "Car.h"

using namespace std;

Car::Car(const char* n, int y, int count)
    : Vehicle(n, y), doorCount(count)
{
}

int Car::getDoorCount() const
{
    return doorCount;
}

void Car::setDoorCount(int count)
{
    doorCount = count;
}

void Car::show() const
{
    cout << "Car       Name: " << name
         << "  Year: " << year
         << "  Doors: " << doorCount << endl;
}

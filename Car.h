#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle
{
public:
    Car(const char* n, int y, int count);

    int getDoorCount() const;
    void setDoorCount(int count);
    void show() const override;

private:
    int doorCount;
};

#endif // CAR_H

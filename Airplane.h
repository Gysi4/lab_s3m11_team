#ifndef AIRPLANE_H
#define AIRPLANE_H

#include "Vehicle.h"

class Airplane : public Vehicle
{
public:
    Airplane(const char* n, int y, int hours);

    int getFlightHours() const;
    void setFlightHours(int hours);
    void show() const override;

private:
    int flightHours;
};

#endif // AIRPLANE_H

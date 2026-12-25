#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>

class Vehicle
{
public:
    Vehicle();
    Vehicle(const char* n, int y);
    virtual ~Vehicle();

    const char* getName() const;
    int getYear() const;
    void setName(const char* n);
    void setYear(int y);

    virtual void show() const;

protected:
    char name[30];
    int year;
};

#endif // VEHICLE_H

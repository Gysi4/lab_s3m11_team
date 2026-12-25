#include "Vehicle.h"
#include "Airplane.h"
#include "Car.h"

#include <clocale>
#include <limits>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

const int VEHICLE_COUNT = 4;

int readInteger(const char* prompt, int minValue, int maxValue)
{
    int value;

    while (true)
    {
        cout << prompt;
        if (cin >> value && value >= minValue && value <= maxValue)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "Ошибка: введите целое число от " << minValue
             << " до " << maxValue << "." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void showAll(Vehicle* vehicles[], int count)
{
    cout << "\nСписок транспортных средств:" << endl;
    for (int i = 0; i < count; ++i)
    {
        cout << "[" << i << "] ";
        vehicles[i]->show(); // Позднее связывание: вызывается метод наследника.
    }
}

void changeBaseProperties(Vehicle* vehicles[], int count)
{
    int index = readInteger("Введите номер элемента массива: ", 0, count - 1);
    char newName[30];

    cout << "Введите новое название: ";
    cin.getline(newName, sizeof(newName));
    if (cin.fail())
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Ошибка: название должно содержать не более 29 символов." << endl;
        return;
    }

    int newYear = readInteger("Введите новый год выпуска: ", 1800, 2100);

    // Методы унаследованы от Vehicle без переопределения.
    vehicles[index]->setName(newName);
    vehicles[index]->setYear(newYear);
    cout << "Общие свойства изменены:" << endl;
    vehicles[index]->show();
}

void changeOwnProperty(Vehicle* vehicles[], int count)
{
    int index = readInteger("Введите номер элемента массива: ", 0, count - 1);

    Airplane* airplane = dynamic_cast<Airplane*>(vehicles[index]);
    if (airplane != nullptr)
    {
        int hours = readInteger("Введите новый налёт часов: ", 0, 1000000);
        airplane->setFlightHours(hours);
        cout << "Собственное свойство самолёта изменено:" << endl;
        airplane->show();
        return;
    }

    Car* car = dynamic_cast<Car*>(vehicles[index]);
    if (car != nullptr)
    {
        int doors = readInteger("Введите новое количество дверей: ", 2, 6);
        car->setDoorCount(doors);
        cout << "Собственное свойство автомобиля изменено:" << endl;
        car->show();
    }
}

void showNewest(Vehicle* vehicles[], int count)
{
    int newestIndex = 0;

    for (int i = 1; i < count; ++i)
    {
        // getYear() унаследован обоими классами-потомками.
        if (vehicles[i]->getYear() > vehicles[newestIndex]->getYear())
        {
            newestIndex = i;
        }
    }

    cout << "\nСамое новое транспортное средство:" << endl;
    cout << "[" << newestIndex << "] ";
    vehicles[newestIndex]->show();
}

int main()
{
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
#else
    setlocale(LC_ALL, "");
#endif

    Airplane airplane1("Boeing 737", 2018, 12000);
    Airplane airplane2("Airbus A320", 2022, 6500);
    Car car1("Lada Vesta", 2020, 4);
    Car car2("Toyota Camry", 2024, 4);

    // Массив указателей на базовый класс объединяет объекты разных наследников.
    Vehicle* vehicles[VEHICLE_COUNT];
    vehicles[0] = &airplane1;
    vehicles[1] = &airplane2;
    vehicles[2] = &car1;
    vehicles[3] = &car2;

    int choice;
    do
    {
        cout << "\n===== Меню =====" << endl;
        cout << "1. Показать все транспортные средства" << endl;
        cout << "2. Изменить название и год по номеру элемента" << endl;
        cout << "3. Изменить собственное свойство по номеру элемента" << endl;
        cout << "4. Найти самое новое транспортное средство" << endl;
        cout << "0. Выход" << endl;

        choice = readInteger("Выберите действие: ", 0, 4);

        switch (choice)
        {
        case 1:
            showAll(vehicles, VEHICLE_COUNT);
            break;
        case 2:
            changeBaseProperties(vehicles, VEHICLE_COUNT);
            break;
        case 3:
            changeOwnProperty(vehicles, VEHICLE_COUNT);
            break;
        case 4:
            showNewest(vehicles, VEHICLE_COUNT);
            break;
        case 0:
            cout << "Работа программы завершена." << endl;
            break;
        }
    } while (choice != 0);

    return 0;
}

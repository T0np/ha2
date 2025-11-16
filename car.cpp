#include "car.h"

Car::Car()
{
    yearModel = 0;
}

void Car::setBrand(const string &newBrand)
{
    brand = newBrand;
}

void Car::setModel(const string &newModel)
{
    model = newModel;
}

void Car::setYearModel(int newYearModel)
{
    yearModel = newYearModel;
}

void Car::printData() const
{
    cout << "Car: " << brand << " " << model << " (" << yearModel << ")" << endl;
}

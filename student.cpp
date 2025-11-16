#include "student.h"

Student::Student()
{
    studentNumber = 0;
    average = 0;
}

void Student::setName(const string &newName)
{
    name = newName;
}

void Student::setStudentNumber(int newStudentNumber)
{
    studentNumber = newStudentNumber;
}

void Student::setAverage(double newAverage)
{
    average = newAverage;
}

string Student::getName() const
{
    return name;
}

int Student::getStudentNumber() const
{
    return studentNumber;
}

double Student::getAverage() const
{
    return average;
}

#include <iostream>
#include <memory>
#include "car.h"
#include "rectangle.h"
#include "student.h"

using namespace std;

int main()
{
    Car myCar;
    myCar.setBrand("Volvo");
    myCar.setModel("S60");
    myCar.setYearModel(2007);
    myCar.printData();

    Rectangle *rect = new Rectangle();
    rect->setWidth(7.0);
    rect->setHeight(3.5);

    cout << "Rectangle area: " << rect->getArea() << endl;
    cout << "Rectangle circum: " << rect->getCircum() << endl;

    delete rect;
    rect = nullptr;

    unique_ptr<Student> stu(new Student());
    stu->setName("Toni Palmen");
    stu->setStudentNumber(12345);
    stu->setAverage(3.5);

    cout << "Student name: " << stu->getName() << endl;
    cout << "Student number: " << stu->getStudentNumber() << endl;
    cout << "Student average: " << stu->getAverage() << endl;

    return 0;
}

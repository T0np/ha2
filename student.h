#ifndef STUDENT_H
#define STUDENT_H

#include <string>

using namespace std;

class Student
{
public:
    Student();

    void setName(const string &newName);
    void setStudentNumber(int newStudentNumber);
    void setAverage(double newAverage);

    string getName() const;
    int getStudentNumber() const;
    double getAverage() const;

private:
    string name;
    int studentNumber;
    double average;
};

#endif

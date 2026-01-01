#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;

public:
    Student(int id, string name);   // constructor declaration
    void display();                 // function declaration
};

#endif

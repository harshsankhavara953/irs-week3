#include <iostream>
#include "Student.h"
using namespace std;

// Constructor definition
Student::Student(int id, string name) {
    this->id = id;
    this->name = name;
}

// Function definition
void Student::display() {
    cout << "ID is: " << id << ", Name is: " << name << endl;
}

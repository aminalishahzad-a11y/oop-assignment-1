#pragma once
#include <iostream>
#include <string>
using namespace std;

// Abstraction: Hiding internal data, exposing only necessary details through methods
class Student {
private:
    string name;
    int age;
    int rollNo;
    float gpa;

public:
    // Default Constructor
    Student();

    // Parameterized Constructor (Constructor Overloading)
    Student(string n, int a, int r, float g);

    // Destructor
    ~Student();

    // Setter Methods (Encapsulation)
    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGpa(float g);

    // Getter Methods (Encapsulation)
    string getName();
    int getAge();
    int getRollNo();
    float getGpa();

    // Other Methods
    void displayInfo();
    void calculateGrade();
};

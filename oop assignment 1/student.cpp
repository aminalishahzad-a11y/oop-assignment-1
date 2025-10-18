#include "student.h"

// Default Constructor
Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor called!" << endl;
}

// Parameterized Constructor
Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor called!" << endl;
}

// Destructor
Student::~Student() {
    cout << "Destructor called for " << name << endl;
}

// Setter Methods
void Student::setName(string n) {
    name = n; 
}
void Student::setAge(int a) { 
    age = a; 
}
void Student::setRollNo(int r) { 
    rollNo = r; 
}
void Student::setGpa(float g) { 
    gpa = g; 
}

// Getter Methods
string Student::getName() {
    return name;
}
int Student::getAge() { 
    return age;
}
int Student::getRollNo() { 
    return rollNo; 
}
float Student::getGpa() { 
    return gpa;
}

// Display Information
void Student::displayInfo() {
    cout << "Name: " << name
        << " | Age: " << age
        << " | Roll No: " << rollNo
        << " | GPA: " << gpa << endl;
}

// Calculate and Display Grade
void Student::calculateGrade() {
    char grade;
    if (gpa >= 3.6) grade = 'A';
    else if (gpa >= 3.0) grade = 'B';
    else if (gpa >= 2.5) grade = 'C';
    else if (gpa >= 2.0) grade = 'D';
    else grade = 'F';

    cout << "Grade: " << grade << endl;
}

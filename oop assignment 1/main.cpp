#include "student.h"

int main() {
    cout << "=== Student Information System ===" << endl << endl;

    // Object 1  Default Constructor
    Student s1;
    s1.displayInfo();
    s1.calculateGrade();
    cout << endl;

    // Object 2  Parameterized Constructor
    Student s2("Ali", 20, 101, 3.8);
    s2.displayInfo();
    s2.calculateGrade();
    cout << endl;

    // Object 3  Using Setters (Encapsulation)
    Student s3;
    s3.setName("Sara");
    s3.setAge(19);
    s3.setRollNo(102);
    s3.setGpa(2.9);
    s3.displayInfo();
    s3.calculateGrade();
    cout << endl;

    return 0;
}

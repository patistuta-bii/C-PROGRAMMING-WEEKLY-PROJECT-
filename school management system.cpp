/*
 Patistuta kipchirchir Bii
  CT101/G/26635/25
  Week 9: Task 1
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cin.ignore(); // Clear newline buffer
    }

    void displayPerson() {
        cout << "Name            : " << name << endl;
        cout << "Age             : " << age << endl;
    }
};

// Derived class
class Student : public Person {
private:
    string admissionNumber;
    string studentClass;

public:
    void inputStudent() {
        inputPerson();
        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);
        cout << "Enter Class: ";
        getline(cin, studentClass);
    }

    void displayStudent() {
        cout << "\n--- Student Record ---" << endl;
        displayPerson();
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class           : " << studentClass << endl;
    }
};

int main() {
    Student s1;
    s1.inputStudent();
    s1.displayStudent();

    return 0;
}

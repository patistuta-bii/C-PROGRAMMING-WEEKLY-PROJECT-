/*
  Emmanuel Kipchumba
  CT101/G/26599/25
  Week 12: Task 1
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <string>
using namespace std;

// i) Abstract base class
class MedicalStaff {
protected:
    string staffName;
    string staffID;

public:
    MedicalStaff(string name, string id) {
        staffName = name;
        staffID = id;
    }

    // ii) Pure virtual function
    virtual void calculateSalary() = 0;

    // iii) Non-virtual function
    void displayDetails() {
        cout << "Staff Name : " << staffName << endl;
        cout << "Staff ID   : " << staffID << endl;
    }

    virtual ~MedicalStaff() {}
};

// iv) Derived class: Doctor
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, string id, double basic, double allow)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        allowance = allow;
    }

    void calculateSalary() {
        double totalSalary = basicSalary + allowance;
        cout << "Role       : Doctor" << endl;
        cout << "Net Salary : KES " << totalSalary << endl;
    }
};

// iv) Derived class: Nurse
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, string id, double basic, double overtime)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        overtimePay = overtime;
    }

    void calculateSalary() {
        double totalSalary = basicSalary + overtimePay;
        cout << "Role       : Nurse" << endl;
        cout << "Net Salary : KES " << totalSalary << endl;
    }
};

// v) Main function
int main() {
    // Base class pointer
    MedicalStaff* staffPtr;

    // Create objects of both derived classes
    Doctor doc("Dr. Kariuki", "DOC-104", 140000.0, 45000.0);
    Nurse nurse("Nurse Njeri", "NRS-218", 70000.0, 15000.0);

    // Demonstrate runtime behavior for Doctor
    cout << "--- Hospital Staff Record 1 ---" << endl;
    staffPtr = &doc;
    staffPtr->displayDetails();
    staffPtr->calculateSalary();

    // Demonstrate runtime behavior for Nurse
    cout << "\n--- Hospital Staff Record 2 ---" << endl;
    staffPtr = &nurse;
    staffPtr->displayDetails();
    staffPtr->calculateSalary();

    return 0;
}

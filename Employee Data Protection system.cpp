/*
  Patistuta Kipchirchir Bii
  CT101/G/26635/25
  Week 11: Task 1
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string employeeName;
    string employeeID;
    double basicSalary;

public:
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);
        cout << "Enter Employee ID: ";
        getline(cin, employeeID);
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() {
        cout << "\n--- Employee Payslip ---" << endl;
        cout << "Employee Name : " << employeeName << endl;
        cout << "Employee ID   : " << employeeID << endl;
        cout << "Basic Salary  : KES " << basicSalary << endl;
        cout << "Net Salary    : KES " << calculateSalary() << endl;
    }
};

int main() {
    Employee emp;
    emp.setEmployeeDetails();
    emp.displayEmployeeDetails();

    return 0;
}
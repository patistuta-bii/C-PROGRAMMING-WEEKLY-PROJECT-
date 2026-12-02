/*
  Patistuta Kipchirchir Bii
  CT101/G/26635/25
  Week 11: Task 2
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    void inputStudentData() {
        cout << "Enter Student Name: ";
        getline(cin, studentName);
        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);
        cout << "Enter Initial Fee Balance: ";
        cin >> feeBalance;
    }

    void makePayment(double amount) {
        if (amount > 0 && amount <= feeBalance) {
            feeBalance -= amount;
            cout << "Payment of KES " << amount << " processed successfully." << endl;
        } else {
            cout << "Invalid payment amount!" << endl;
        }
    }

    void displayStatus() {
        cout << "\n--- Student Fee Status ---" << endl;
        cout << "Student Name     : " << studentName << endl;
        cout << "Admission Number : " << admissionNumber << endl;
        cout << "Remaining Balance: KES " << feeBalance << endl;
    }
};

int main() {
    Student st;
    st.inputStudentData();

    double payment;
    cout << "Enter Fee Payment Amount: ";
    cin >> payment;

    st.makePayment(payment);
    st.displayStatus();

    return 0;
}
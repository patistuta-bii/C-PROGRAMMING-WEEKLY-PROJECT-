/*
  patistuta kipchirchir Bii
  CT101/G/26635/25
  Week 8: Task 1
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolderName;
    string accountNumber;
    double accountBalance;

public:
    // Constructor
    BankAccount(string name, string accNum, double balance) {
        accountHolderName = name;
        accountNumber = accNum;
        accountBalance = balance;
        cout << "Account successfully created" << endl;
    }

    // Member function to display details
    void displayAccount() {
        cout << "\n--- Bank Account Details ---" << endl;
        cout << "Account Holder : " << accountHolderName << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Account Balance: KES " << accountBalance << endl;
    }

    // Destructor
    ~BankAccount() {
        cout << "\nAccount closed successfully" << endl;
    }
};

int main() {
    BankAccount acc1("Kamau Njoroge", "AC-1004592", 25000.50);
    acc1.displayAccount();

    return 0; // Destructor runs automatically when main ends
}
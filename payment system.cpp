/*
  Patistuta kipchirchir 	Bii
  CT101/G/26635/25
  Week 10: Task 1
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
using namespace std;

class Payment {
public:
    // 1. Cash payment (1 integer parameter)
    void processPayment(int amount) {
        cout << "[Cash Payment] Final Amount: KES " << amount << endl;
    }

    // 2. Card payment (amount + transaction fee)
    void processPayment(double amount, double transactionFee) {
        double finalAmount = amount + transactionFee;
        cout << "[Card Payment] Final Amount (including fee): KES " << finalAmount << endl;
    }

    // 3. Mobile payment (amount + fee - discount)
    void processPayment(double amount, double fee, double discount) {
        double finalAmount = (amount + fee) - discount;
        cout << "[Mobile Payment] Final Amount (after fee & discount): KES " << finalAmount << endl;
    }
};

int main() {
    Payment pay;

    pay.processPayment(1500);                 // Cash
    pay.processPayment(3000.0, 75.0);         // Card
    pay.processPayment(5000.0, 50.0, 200.0);  // Mobile Money

    return 0;
}
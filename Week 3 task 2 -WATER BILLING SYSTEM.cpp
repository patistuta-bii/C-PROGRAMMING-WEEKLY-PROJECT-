
#include <iostream>
#include <string>
using namespace std;

// Global variables
string customer_name;
double units_consumed;
double rate_per_unit;
double Bill;
double discount = 0;
double final_bill;

// Function prototypes
void getCustomerDetails();
void calculateBill();
void applyDiscount();
void displayBill();

// Main function 
int main()
{
    getCustomerDetails();
    calculateBill();
    applyDiscount();
    displayBill();

    return 0;
}

//Get customer details
void getCustomerDetails()
{
    cout << "Enter customer name: ";
    getline(cin, customer_name);

    cout << "Enter units consumed: ";
    cin >> units_consumed;

    cout << "Enter rate per unit (KSh): ";
    cin >> rate_per_unit;
}

//Calculate bill
void calculateBill()
{
    Bill = units_consumed * rate_per_unit;
}

//Apply discount
void applyDiscount()
{
    if (units_consumed > 100)
    {
        discount = Bill * 10 / 100;
    }
    else
    {
        discount = 0;
    }

    final_bill = Bill - discount;
}

//Display bill
void displayBill()
{
    cout << "\n===== WATER BILL =====\n";
    cout << "Customer Name: " << customer_name << endl;
    cout << "Units Consumed: " << units_consumed << endl;
    cout << "Rate Per Unit: KSh " << rate_per_unit << endl;
    cout << "Bill Before Discount: KSh " << Bill << endl;
    cout << "Discount: KSh " << discount << endl;
    cout << "Final Bill: KSh " << final_bill << endl;
    cout << "======================\n";
}

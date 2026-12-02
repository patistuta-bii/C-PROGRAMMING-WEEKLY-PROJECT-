# include <iostream>
using namespace std ;
int main (){

// get employees details
string employee_name;
double basic_salary ;
double overtime_hours;
double rate_per_hour;
double overtime_pay;
double net_salary;
cout << "Enter employe_name" << endl; 
cin >> employee_name;
cout << "Enter basic_salary" << endl;
cin >> basic_salary;
cout << "Enter overtime_hours" << endl;
cin >> overtime_hours;
cout << "Enter rate_per_hour" << endl;
cin >> rate_per_hour;

//Calculate overtime pay 
overtime_pay=overtime_hours*rate_per_hour;

//calculate net salary
net_salary=basic_salary+overtime_pay;

//display employee payslip
cout << "\n========PAYSLIP============\n" << endl; 
cout << "employee_name"<<employee_name << endl;
cout << "basic_salary"<<basic_salary<< endl;
cout << "overtime_hours"<<overtime_hours << endl;
cout << "rate_per_hour"<<rate_per_hour << endl;
cout << "overtime_pay"<<overtime_pay<< endl;
cout << "net_salary"<<net_salary<< endl;
cout << "====================\n";

return 0;
}
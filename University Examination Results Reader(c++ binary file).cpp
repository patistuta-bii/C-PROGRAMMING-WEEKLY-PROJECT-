/*
  Patistuta Kipchirchir Bii
  CT101/G/26635/25
  Week 13
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <fstream>
using namespace std;

// i. Structure to hold student information
struct Student {
    char name[50];
    char regNumber[25];
    float totalMarks;
};

int main() {
    Student s;

    // ii. Open binary file for reading
    ifstream inFile("results.dat", ios::binary);

    if (!inFile) {
        cout << "Error: Could not open results.dat! Make sure the file exists." << endl;
        return 1;
    }

    cout << "--- Student Examination Results ---" << endl;

    // iii. Read all records and display name and marks
    while (inFile.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        cout << "Student Name : " << s.name << endl;
        cout << "Total Marks  : " << s.totalMarks << endl;
        cout << "-----------------------------------" << endl;
    }

    inFile.close();
    return 0;
}
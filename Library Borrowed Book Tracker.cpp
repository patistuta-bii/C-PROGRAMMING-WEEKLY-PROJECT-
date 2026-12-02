/*
  Patistuta kipchirchir Bii
  CT101/G/26635/25
  Week 13
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string bookTitle;
    char choice;

    // Open file in append mode so existing records are not deleted
    ofstream outFile("borrowed_books.txt", ios::app);

    if (!outFile) {
        cout << "Error: Could not open borrowed_books.txt!" << endl;
        return 1;
    }

    do {
        cout << "Enter borrowed book title: ";
        getline(cin, bookTitle);

        outFile << bookTitle << endl;
        cout << "Confirmation: \"" << bookTitle << "\" successfully stored in borrowed_books.txt." << endl;

        cout << "\nDo you want to enter another book? (y/n): ";
        cin >> choice;
        cin.ignore(); // Clear newline from input buffer
    } while (choice == 'y' || choice == 'Y');

    outFile.close();
    return 0;
}
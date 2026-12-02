/*
  Patistuta kipchirchir Bii
  CT101/G/26635/25
  Week 8: Task 2
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
#include <string>
using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int numberOfDays;

public:
    // Constructor
    RoomBooking(string name, int room, int days) {
        guestName = name;
        roomNumber = room;
        numberOfDays = days;
        cout << "Room booking confirmed" << endl;
    }

    // Member function to display booking details
    void displayBooking() {
        cout << "\n--- Hotel Booking Details ---" << endl;
        cout << "Guest Name  : " << guestName << endl;
        cout << "Room Number : " << roomNumber << endl;
        cout << "Days Booked : " << numberOfDays << endl;
    }

    // Destructor
    ~RoomBooking() {
        cout << "\nBooking ended, room released" << endl;
    }
};

int main() {
    RoomBooking booking1("Wanjiku Mwangi", 304, 4);
    booking1.displayBooking();

    return 0;
}
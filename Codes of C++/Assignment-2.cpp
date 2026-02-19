#include <iostream>
#include <string>

using namespace std;

class PlaneTicket {
private:
    int bookingId;
    string fromLocation;
    string toLocation;

public:
    // Parameterized constructor
    PlaneTicket(int bookingId, string fromLocation, string toLocation) {
        this->bookingId = bookingId;
        this->fromLocation = fromLocation;
        this->toLocation = toLocation;
    }


    void showDetails() {
        cout << "Booking ID: " << bookingId << endl;
        cout << "From: " << fromLocation << endl;
        cout << "To: " << toLocation << endl;
    }

    void showSeatType(double ticketPrice) {
        if (ticketPrice >= 10000) {
            cout << "Seat Type: First class" << endl;
        }
        else if (ticketPrice >= 7000) {
            cout << "Seat Type: Business" << endl;
        }
        else {
            cout << "Seat Type: Economy" << endl;
        }
    }
};

int main(){
    int bookingId;
    string fromLocation, toLocation;
    double ticketPrice;

    cout << "Enter booking ID: ";
    cin >> bookingId;
    cout << "Enter from location: ";
    cin >> fromLocation;
    cout << "Enter to location: ";
    cin >> toLocation;
    cout << "Enter ticket price: ";
    cin >> ticketPrice;

    // Create an instance of PlaneTicket
    PlaneTicket ticket(bookingId, fromLocation, toLocation);

    // Display ticket details
    cout << "\nTicket Details:" << endl;
    ticket.showDetails();

    // Determine and display seat type
    cout << "Seat Category:" << endl;
    ticket.showSeatType(ticketPrice);

    return 0;
}

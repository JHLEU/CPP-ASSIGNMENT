#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void menu_page();

const int max_tickets = 200;
const int maximum_ticketperson = 5;

struct Ticket {
    string name;
    int pax = 0;
    int train_no;
    int departure_day = 0;
    string seats[maximum_ticketperson];
    int price_per_seat = 0;
};

// These must be declared extern to link with Add Ticket.cpp
extern Ticket soldTickets[max_tickets];
extern int ticketCount;

void monthly_sales_report() {
    int totalTickets = 0;
    int totalSeats = 0;
    int totalSales = 0;

    system("cls");
    cout << setw(60) << setfill('=') << " " << endl;
    cout << setw(40) << setfill(' ') << "Monthly Sales Report (September 2025)" << endl;
    cout << setw(60) << setfill('=') << " " << endl;
    cout << setfill(' ');

    if (ticketCount == 0) {
        cout << "No tickets sold this month." << endl;
        return;
    }

    cout << left << setw(5) << "No"
         << setw(20) << "Name"
         << setw(10) << "Train"
         << setw(10) << "Day"
         << setw(8) << "Seats"
         << setw(10) << "Total" << endl;
    cout << setw(60) << setfill('-') << " " << setfill(' ') << endl;

    for (int i = 0; i < ticketCount; ++i) {
        int ticketTotal = soldTickets[i].pax * soldTickets[i].price_per_seat;
        totalTickets++;
        totalSeats += soldTickets[i].pax;
        totalSales += ticketTotal;

        cout << left << setw(5) << (i + 1)
             << setw(20) << soldTickets[i].name
             << setw(10) << soldTickets[i].train_no
             << setw(10) << soldTickets[i].departure_day;

        // Print seat numbers
        for (int j = 0; j < soldTickets[i].pax && j < maximum_ticketperson; ++j) {
            cout << soldTickets[i].seats[j];
            if (j < soldTickets[i].pax - 1) cout << ",";
        }
        cout << setw(8 - (2 * soldTickets[i].pax)) << " ";

        cout << setw(10) << ticketTotal << endl;
    }

    cout << setw(60) << setfill('-') << " " << endl;
    cout << setfill(' ');
    cout << "Total Tickets Sold: " << totalTickets << endl;
    cout << "Total Seats Sold  : " << totalSeats << endl;
    cout << "Total Sales (RM)  : " << totalSales << endl;
    cout << setw(60) << setfill('=') << " " << endl;

    cin.get();
    system("pause");
    return menu_page();
}
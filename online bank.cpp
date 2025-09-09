#include<iostream>
#include<thread>
#include<chrono>
#include<iomanip>
#include<string>
using namespace std;


// Extern declarations to access ticket info from Add Ticket.cpp
extern const int maximum_ticketperson;
struct Ticket {
    string name;
    int pax;
    int train_no;
    int departure_day;
    string seats[5];
    int price_per_seat;
};
extern Ticket soldTickets[];
extern int ticketCount;

void menu_page();
void option(string username);

// Helper function to get train name by train number
string getTrainName(int train_no) {
    switch (train_no) {
        case 1: return "TCTS - 5031 (KL to Pinang)";
        case 2: return "TCTS - 8987 (Pinang to KL)";
        case 3: return "TCTS - 0709 (KL to Johor)";
        case 4: return "TCTS - 1023 (Johor to KL)";
        default: return "Unknown";
    }
}

void onlineBank() {
    system("cls"); // Clear the console screen
    string username, password;
    int bank;
    bool valchoice = true;

    // Display online banking menu
    cout << "-----------------------------------------" << endl
        << "|            Online Banking             |" << endl
        << "-----------------------------------------" << endl
        << "[1] CIMB" << endl
        << "[2] Maybank " << endl
        << "[3] Hong Leong Bank" << endl
        << "[4] PBe bank" << endl
        << "[5] RHB" << endl;
    while (valchoice) {
        cout << "Select a Bank [1-5] > ";
        cin >> bank;

        if (bank >= 1 && bank <= 5) {
            // Get user credentials
            cout << "Enter Account Username : ";
            cin >> username;

            cout << "Enter password > ";
            cin >> password;

            cout << endl;
            cout << "\nPayment successful" << endl;
            valchoice = false;

            // Simulate ticket printing animation
            cout << "Printing ticket..." << endl;
            for (int i = 0; i < 5; i++) {
                cout << "\033[32m" << "| "; // Green color bar
                cout << "\033[0m";
                this_thread::sleep_for(chrono::seconds(1));
            }

            system("cls"); // Clear screen before showing ticket

            // Print ticket information after payment
            if (ticketCount > 0) {
                const Ticket& t = soldTickets[ticketCount - 1]; // Get the latest ticket
                cout << setw(50) << setfill('=') << " " << endl;
                cout << setfill(' ');
                cout << setw(30) << setfill(' ') << "          TICKET INFORMATION" << endl;
                cout << setw(50) << setfill('=') << " " << endl;
                cout << setfill(' ');
                cout << left << setw(20) << "Customer Name:" << t.name << endl;
                cout << left << setw(20) << "Train:" << getTrainName(t.train_no) << endl;
                cout << left << setw(20) << "Seats:";
                // Display all booked seats
                for (int i = 0; i < t.pax && i < 5; ++i) {
                    cout << t.seats[i];
                    if (i < t.pax - 1) cout << ", ";
                }
                cout << endl;
                cout << left << setw(20) << "Departure Date:" << t.departure_day << "/9/2025" << endl;
                cout << left << setw(20) << "Departure Time:";
                // Show departure time based on train number
                switch (t.train_no) {
                    case 1: cout << "08:00 AM"; break;
                    case 2: cout << "09:00 AM"; break;
                    case 3: cout << "10:00 AM"; break;
                    case 4: cout << "11:00 AM"; break;
                    default: cout << "-";
                }
                cout << endl;
                cout << setw(50) << setfill('=') << " " << endl;
                cout << setfill(' ');
            } else {
                cout << "No ticket information available." << endl;
            }

            cout << "\nPress any key to return to option menu...";
            cin.ignore();
            cin.get();
            option(username);
            return;
        }
        else {
            // Handle invalid bank selection
            cout << "Your Enter an Invalid Choice.\nPlease Select Again.";
            valchoice = true;
        }
    }
}
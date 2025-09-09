//code by yihang
#include<iostream>
#include<iomanip>
#include<string>

using namespace std;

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

Ticket soldTickets[max_tickets];
int ticketCount = 0;

void displaycal();
void time_table();
void choicePayment();

const int totalSeats = 30;
string seatLabels[totalSeats] = {
    "A1", "B1", "C1", "D1", "E1", "A2", "B2", "C2", "D2", "E2",
    "A3", "B3", "C3", "D3", "E3", "A4", "B4", "C4", "D4", "E4",
    "A4", "B4", "C4", "D4", "E4", "A5", "B5", "C5", "D5", "E5"
};
bool seatBooked[totalSeats] = { false }; // All seats initially available

void add_ticket() {

	string name;
	int pax;
	int train_no;
	int departure_day;
	string seat;

	system("cls");

	cout << setw(100) << setfill('=') << " "; //============================================================
	cout << endl;

	cout << setw(45) << setfill(' ') << "Add Ticket" << endl;
	
	cout << setw(100) << setfill('=') << " "; //============================================================
	cout << endl;
	//display time table
	time_table();

	cout << "\nEnter name: ";
	getline(cin >> ws, name);
	
	//makesure pax is valid
	bool valid_pax = false;
	do {
		valid_pax = false;

		cout << "Enter number of pax: ";
		cin >> pax;
		
		if(pax < 1 || pax > maximum_ticketperson) {
			cout << "Invalid number of pax. Please enter a number between 1 and " << maximum_ticketperson << "." << endl;
			valid_pax = true;
		}
		

	} while (valid_pax == true);

	//makesure train number is valid
	do {
		cout << "Enter train number[1~4]: ";
		cin >> train_no;

		if (train_no < 1 || train_no > 4) {
			cout << "Invalid train number. Please select a train number between 1 and 4." << endl;
		}
	} while (train_no < 1 || train_no > 4);

	displaycal();

	do {
		cout << "Enter Departure Day [dd]: ";
		cin >> departure_day;

		if (departure_day < 1 || departure_day > 30) {
			cout << "Invalid departure day. Please select a day between 1 and 30." << endl;
		}

	} while (departure_day < 1 || departure_day > 30);

	system("cls");

	//display ticket
	cout << setw(40) << setfill('=') << " "; //============================================================
	cout << endl;

	string from, to;
	int price_per_seat;
	switch (train_no)
	{
		case 1:
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "TCTS - 5031" << "|\n";
			from = "KL";
			to = "pinang";
			price_per_seat = 50;
			break;

		case 2:	
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "TCTS - 8987" << "|\n";
			from = "pinang";
			to = "KL";
			price_per_seat = 50;
			break;
		
		case 3:
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "TCTS - 0709" << "|\n";
			from = "KL";
			to = "johor";
			price_per_seat = 45;
			break;
		
		case 4:
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "TCTS - 1023" << "|\n";
			from = "johor";
			to = "KL";
			price_per_seat = 45;
			break;
	}

	cout << setw(40) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;
	
	//display ticket details
	cout << setw(40) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;
	
	cout << setfill(' ');

	cout << setw(10) << left << "|" << setw(10) << "Name" << ": " << setw(17) << name << "|" << endl;
	cout << setw(10) << left << "|" << setw(10) << "Pax" << ": " << setw(17) << pax << "|" << endl;
	cout << setw(10) << left << "|" << setw(10) << "From" << ": " << setw(17) << from << "|" << endl;
	cout << setw(10) << left << "|" << setw(10) << "To" << ": " << setw(17) << to << "|" << endl;
	cout << setw(10) << left << "|" << setw(10) << "Departure" << ": " << departure_day << setw(15) << "/9/2025" << "|" << endl;

	cout << setw(40) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;

	//display seat available
	cout << setw(40) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;
	
	cout << setw(10) << setfill(' ') << left << "|" << setw(28) << "Seat Available" << "|\n";
	
	cout << setw(40) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;
	cout << setfill(' ');

	//display seat layout
	auto display_seat_layout = [&]() {
    int col = 0;
    for (int i = 0; i < totalSeats; ++i) {
        if (seatBooked[i])
            cout << setw(4) << "[ -- ]";
        else
            cout << setw(2) << "[" << seatLabels[i] << " ]";
        col++;
        // Newline after every 5 seats for a grid-like display
        if (col == 5) {
            cout << endl;
            col = 0;
        }
    }
    if (col != 0) cout << endl;
};

	display_seat_layout();
	cout << setw(40) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl << endl;
	cout << setfill(' ') << left;
	cout << "[ -- ] is already reserved in this session." << endl;

	//select seat
	bool valid_input = true;

	// Collect seat selections
	for (int i = 0; i < pax && i < maximum_ticketperson; i++) //loop for pax
	{
		bool valid_input = false;
    do {
        cout << " Please enter seat (e.g., A1): ";
        cin >> seat;
        // Find seat index
        int seatIdx = -1;
        for (int j = 0; j < totalSeats; ++j) {
            if (seat == seatLabels[j]) {
                seatIdx = j;
                break;
            }
        }
        if (seatIdx != -1 && !seatBooked[seatIdx]) {
            cout << "\nSeat " << seat << " is successfully reserved." << endl;
            soldTickets[ticketCount].seats[i] = seat;
            seatBooked[seatIdx] = true;
            valid_input = true;
            // Re-display seat layout after each booking
            display_seat_layout();
        } else if (seatIdx != -1 && seatBooked[seatIdx]) {
            cout << "\nThat seat is already reserved in this session. Please choose another seat." << endl;
        } else {
            cout << "\nPlease enter a valid seat." << endl;
        }
    } while (!valid_input);
	}

	// Store ticket data in array
    if (ticketCount < max_tickets) {
        soldTickets[ticketCount].name = name;
        soldTickets[ticketCount].pax = pax;
        soldTickets[ticketCount].train_no = train_no;
        soldTickets[ticketCount].departure_day = departure_day;
        soldTickets[ticketCount].price_per_seat = price_per_seat;
        ticketCount++;
    } else {
        cout << "Ticket storage is full. Cannot store more tickets." << endl;
    }

	cout << "press any key to Display receipt";
	cin.get();

	system("cls");

	//display receipt
	cout << setw(60) << setfill('=') << " "; //============================================================
	cout << endl;

	cout << setw(35) << right << setfill(' ') << "Display Receipt" << endl;

	cout << setw(60) << setfill('=') << " "; //============================================================
	cout << endl << endl;

	cout << setw(50) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;

	cout << setw(15) << setfill(' ') << left << "|" << setw(33) << "TCT TRAIN TRANSPORT" << "|" << endl;
	cout << setw(20) << setfill(' ') << left << "|" << setw(28) << "Invoice" << "|" << endl;

	cout << setw(50) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;

	cout << setw(5) << setfill(' ') << left << "|" << setw(20) << "Train Number" << ": " << setw(21) << train_no << "|" << endl;
	cout << setw(5) << setfill(' ') << left << "|" << setw(20) << "Number of seat" << ": " << setw(21) << pax << "|" << endl;
	cout << setw(5) << setfill(' ') << left << "|" << setw(20) << "Price per seat (RM)" << ": " << setw(21) << price_per_seat << "|" << endl;

	cout << setw(50) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;

	cout << setw(5) << setfill(' ') << left << "\n|" << setw(20) << "Total Price (RM)" << ": " << setw(22) << pax * price_per_seat << "|" << endl;

	cout << setw(50) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;

	cout << "Press Enter Confirm Booking Details" << endl;
	cin.ignore();

	choicePayment();

}
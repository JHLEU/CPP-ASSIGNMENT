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
	cout << "Enter number of pax: ";
	cin >> pax;
	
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
		cout << "\nOnly Available in Green Color" << endl;
		cout << "Enter Departure Day [dd]: ";
		cin >> departure_day;

		if (departure_day < 23 || departure_day > 25) {
			cout << "Invalid departure day. Please select a day between 23 and 25." << endl;
		}

	} while (departure_day < 23 || departure_day > 25);

	system("cls");

	//display ticket
	cout << setw(40) << setfill('=') << " "; //============================================================
	cout << endl;

	string from, to;
	int price_per_seat;
	switch (train_no)
	{
		case 1:
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "paltinum - 0123" << "|\n";
			from = "KL";
			to = "pinang";
			price_per_seat = 50;
			break;

		case 2:	
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "paltinum - 0125" << "|\n";
			from = "pinang";
			to = "KL";
			price_per_seat = 50;
			break;
		
		case 3:
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "paltinum - 0709" << "|\n";
			from = "KL";
			to = "johor";
			price_per_seat = 45;
			break;
		
		case 4:
			cout << setw(10) << setfill(' ') << left << "|" << setw(29) << "paltinum - 1023" << "|\n";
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

	//display seat layout
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[A1]" << setw(8) << "[B1]" << setw(8) << "[C1]" << setw(8) << "[x]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[x]" << setw(8) << "[x]" << setw(8) << "[C2]" << setw(8) << "[D2]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[A3]" << setw(8) << "[B3]" << setw(8) << "[C3]" << setw(8) << "[D3]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[x]" << setw(8) << "[x]" << setw(8) << "[C4]" << setw(8) << "[D4]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[A5]" << setw(8) << "[B5]" << setw(8) << "[X]" << setw(8) << "[D5]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[x]" << setw(8) << "[B6]" << setw(8) << "[C6]" << setw(8) << "[D6]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[A7]" << setw(8) << "[B7]" << setw(8) << "[X]" << setw(8) << "[X]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[A8]" << setw(8) << "[B8]" << setw(8) << "[C8]" << setw(8) << "[D8]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[A9]" << setw(8) << "[X]" << setw(8) << "[C9]" << setw(8) << "[D9]" << setw(4) << right << "|\n";
	cout << setw(4) << setfill(' ') << left << "|"
		<< setw(8) << "[X]" << setw(8) << "[B10]" << setw(8) << "[C10]" << setw(8) << "[D10]" << setw(4) << right << "|\n";

	cout << setw(40) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;
	cout << endl;

	cout << setfill(' ') << left;

	//select seat
	bool valid_input = true;

	cout << "[x] is already reserved." << endl;

	// Collect seat selections
	for (int i = 0; i < pax && i < maximum_ticketperson; i++) //loop for pax
	{
		do {
			
			cout << " Please enter seat[A0]: ";
			cin >> seat;

			if (seat == "A1" || seat == "B1" || seat == "C1" ||
				seat == "C2" || seat == "D2" ||
				seat == "A3" || seat == "B3" || seat == "C3" || seat == "D3" ||
				seat == "C4" || seat == "D4" ||
				seat == "A5" || seat == "B5" || seat == "D5" ||
				seat == "B6" || seat == "C6" || seat == "D6" ||
				seat == "A7" || seat == "B7" ||
				seat == "A8" || seat == "B8" || seat == "C8" || seat == "D8" ||
				seat == "A9" || seat == "C9" || seat == "D9" ||
				seat == "B10" || seat == "C10" || seat == "D10") {

				cout << "\nSeat " << seat << " is successfully reserved." << endl;
				soldTickets[ticketCount].seats[i] = seat;
				valid_input = false;
			}
			else {
				cout << "\nPlease enter valid seat" << endl;

			}
		} while (valid_input);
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

	cout << setw(5) << setfill(' ') << left << "|" << setw(20) << "Platinum number" << ": " << setw(21) << train_no << "|" << endl;
	cout << setw(5) << setfill(' ') << left << "|" << setw(20) << "Number of seat" << ": " << setw(21) << pax << "|" << endl;
	cout << setw(5) << setfill(' ') << left << "|" << setw(20) << "Price per seat" << ": " << setw(21) << price_per_seat << "|" << endl;

	cout << setw(50) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;

	cout << setw(5) << setfill(' ') << left << "\n|" << setw(20) << "Total Price" << ": " << setw(22) << pax * price_per_seat << "|" << endl;

	cout << setw(50) << setfill('-') << " "; //------------------------------------------------------------
	cout << endl;

	cout << "\nPress any key to go to Payment Page...";
	cin.get();

	choicePayment();

}
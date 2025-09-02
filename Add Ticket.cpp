#include<iostream>
#include<iomanip>
#include<string>
#include<fstream>
#include<cstdlib>



using namespace std;

void displaycal();
void time_table();

void add_ticket() {

	string name;
	int pax;
	int train_no;
	int departure_day;

	system("cls");

	cout << setw(100) << setfill('=') << "\n";
	cout << setfill(' ') << "\t\t\tAdd Ticket" << endl;
	cout << setw(100) << setfill('=') << "\n";

	//display time table
	time_table();
	cout << "\nEnter name: ";
	getline(cin >> ws, name);
	cout << "Enter number of pax: ";
	cin >> pax;
	
	do {
		cout << "Enter train number[1~4]: ";
		cin >> train_no;

		if (train_no < 1 || train_no > 4) {
			cout << "Invalid train number. Please select a train number between 1 and 4." << endl;
		}
	} while (train_no < 1 || train_no > 4);

	displaycal();

	do {
		cout << "Only Available in Green Color" << endl;
		cout << "Enter Departure Day [dd]: ";
		cin >> departure_day;

		if (departure_day < 23 || departure_day > 25) {
			cout << "Invalid departure day. Please select a day between 23 and 25." << endl;
		}

	} while (departure_day < 23 || departure_day > 25);

	cout << setw(100) << setfill('-') << "\n" << endl;
	
	if (train_no == 1){
		cout << setw(40) << setfill(' ') << left << "|" << setw(59) << "paltinum - 0123" << "|\n";
	}
	else if (train_no == 2) {
		cout << setw(40) << setfill(' ') << left << "|" << setw(59) << "paltinum - 0125" << "|\n";
	}
	else if (train_no == 3) {
		cout << setw(40) << setfill(' ') << left << "|" << setw(59) << "paltinum - 0709" << "|\n";
	}
	else if (train_no == 4) {
		cout << setw(40) << setfill(' ') << left << "|" << setw(59) << "paltinum - 1023" << "|\n";
	}
	cout << setw(100) << setfill('-') << "\n" << endl;

	cout << setfill(' ');

	cout << setw(20) << left << "|" << setw(10) << "Name" << ": " << setw(69) << name << "|" << endl;
	cout << setw(20) << left << "|" << setw(10) << "Pax" << ": " << setw(69) << pax << "|" << endl;
	cout << setw(20) << left << "|" << setw(10) << "From" << ": " << setw(69) << name << "|" << endl;
	cout << setw(20) << left << "|" << setw(10) << "To" << ": " << setw(69) << name << "|" << endl;
	cout << setw(20) << left << "|" << setw(10) << "Departure"<< ": " << setw(69) << departure_day <<  "/9/2025" << "|" << endl;


		
	cin.get();
}
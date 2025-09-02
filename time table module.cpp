#include<iostream>
#include<iomanip>
using namespace std;

void menu_page();

void time_table() {

	system("cls");
	cout << setw(100) << setfill('=') << "\n";
	cout << setfill(' ') << "\t\t\tTime Table" << endl;
	cout << setw(100) << setfill('=') << "\n";
	
	//display time table
	cout << setw(5) << setfill(' ') << right << "No."
		<< setw(20) << "Train Service" 
		<< setw(15) << "origin" 
		<< setw(15) << "Destination"
		<< setw(15) << "Departure"
		<< setw(15) << "Arrival"
		<< setw(15) << "Price" << endl;
	
	cout << setw(100) << setfill('-') << endl;

	cout << setw(5)  << setfill(' ') << right << "1" 
		<< setw(20) << "plantinum - 0123"
		<< setw(15) << "KL"
		<< setw(15) << "pinang"
		<< setw(15) << "08:00 AM"
		<< setw(15) << "2h"
		<< setw(15) << "RM 50" << endl;

	cout << setw(5) << "2"
		<< setw(20) << "plantinum - 0125"
		<< setw(15) << "pinang"
		<< setw(15) << "KL"
		<< setw(15) << "09:00 AM"
		<< setw(15) << "2h 30m"
		<< setw(15) << "RM 50" << endl;

	cout << setw(5) << "3"
		<< setw(20) << "plantinum - 0709"
		<< setw(15) << "KL"
		<< setw(15) << "johor"
		<< setw(15) << "10:00 AM"
		<< setw(15) << "2h"
		<< setw(15) << "RM 45" << endl;

	cout << setw(5) << "4"
		<< setw(20) << "plantinum - 1023"
		<< setw(15) << "Johor"
		<< setw(15) << "KL"
		<< setw(15) << "11:00 AM"
		<< setw(15) << "2h 30m"
		<< setw(15) << "RM 45" << endl << endl;

	cout << setw(100) << setfill('=') << "\n";


	bool vidChoice = true;
	int select;

	do {
		cout << "press [1] Add Ticket" << endl;
		cout << "press [0] Log Out" << endl;
			

		cout << "Enter your choice : ";
		cin >> select;

		switch (select) {
		case 1:
			//go to add ticket
			vidChoice = false;

			break;

		case 0:
			menu_page();
			vidChoice = false;
			break;
		default:
			cout << "Please Enter a valud choice";
			vidChoice = true;
			break;
		}
	} while (vidChoice);

}
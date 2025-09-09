#include<iostream>
#include<iomanip>
using namespace std;

void menu_page();
void add_ticket();

void time_table() {

	system("cls");
	cout.flush();
	cout << setfill('=') << setw(100) << "=" << "\n";
	cout << setfill(' ') << "\t\t\tTime Table" << endl;
	cout << setfill('=') << setw(100) << "=" << "\n";
	
	//display time table
	cout << setw(5) << setfill(' ') << left << setw(5) << "No."
		<< setw(20) << "Train Service" 
		<< setw(15) << "origin" 
		<< setw(15) << "Destination"
		<< setw(15) << "Departure"
		<< setw(15) << "Arrival"
		<< setw(15) << "Price" << endl;
	
	cout << setfill('-') << setw(100) << "-" << endl;

	cout << setfill(' ') << left << setw(5) << "1"
		<< left << setw(20) << "TCTS - 5031"
		<< left << setw(15) << "KL"
		<< left << setw(15) << "pinang"
		<< left << setw(15) << "08:00 AM"
		<< left << setw(15) << "2h"
		<< left << setw(15) << "RM 50" << endl;

	cout << setfill(' ') << left << setw(5) << "2"
		<< setw(20) << "TCTS - 8987"
		<< setw(15) << "pinang"
		<< setw(15) << "KL"
		<< setw(15) << "09:00 AM"
		<< setw(15) << "2h 30m"
		<< setw(15) << "RM 50" << endl;

	cout << setfill(' ') << left << setw(5) << left << "3"
		<< setw(20) << "TCTS - 0709"
		<< setw(15) << "KL"
		<< setw(15) << "johor"
		<< setw(15) << "10:00 AM"
		<< setw(15) << "2h"
		<< setw(15) << "RM 45" << endl;

	cout << setfill(' ') << left << setw(5) << "4"
		<< setw(20) << "TCTS - 1023"
		<< setw(15) << "Johor"
		<< setw(15) << "KL"
		<< setw(15) << "11:00 AM"
		<< setw(15) << "2h 30m"
		<< setw(15) << "RM 45" << endl << endl;

	cout << setfill('=') << setw(100) << "=" << "\n";

}
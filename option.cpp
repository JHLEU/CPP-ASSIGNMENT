#include<iostream>
//coded by zhiquan
//optimized by JH
using namespace std;
void menu_page();
void time_table();
void add_ticket();

void option(string username) {  //display user name
	system("cls");  //clear screen

	//check if booking is allowed

	//if (!bookingAllowed) {
// if booking is not allowed, inform the user
//cout << "Booking is currently not available. Please try again later." << endl <<
//endl;
//cout << "Press enter to go back to the main menu...";
//getchar();
//mainMenu(); // press enter to log out
//}(


	int select;

	cout << "============================================================\n";
	cout << "     Welcome Back, " << username << endl;
	cout << "============================================================\n"
		<< "press [1] Booking Ticket" << endl
		<< "press [0] Log Out" << endl
		<< endl;

	bool vidChoice = true;

	do {
		cout << "Enter your choice : ";
		cin >> select;

		switch (select) {
		case 1:
			add_ticket();//go to add ticket module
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

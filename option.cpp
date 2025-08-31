#include<iostream>
//coded by Michong
//optimized by JH
using namespace std;
void menu_page();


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

	cout << "======================" << endl
		<< "     Welcome Back, " << endl //username << endl
		<< "=======================" << endl
		<< "press [0] Booking Ticket" << endl
		<< "press [1] Log Out" << endl
		<< endl;

	bool vidChoice = true;

	do {
		cout << "Enter your choice : ";
		cin >> select;

		switch (select) {
		case 0:
			//go to timetable
			vidChoice = false;

			break;
		case 1:
			cout << "\nEnter any key to log out...\n\n";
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

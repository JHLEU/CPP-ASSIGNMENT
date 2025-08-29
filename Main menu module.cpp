#include<iostream>
#include<iomanip>
using namespace std;


void menu_page()
{
	cout << setw(20) << setfill('-') << " " << endl;
	cout << setw(10) << setfill(' ') << right << "Main ";
	cout << setw(10) << setfill(' ') << left << "Menu" << endl;
	cout << setw(20) << setfill('-') << right << " " << endl;

	int choice;
	bool invalid_selection = false;
	do {
		cout << "Press [0] Sign In" << "\n"
			<< "Press [1] Sign Up" << "\n"
			<< "Press [2] Sign Up" << "\n"
			<< "Press [3] Sign Up" << "\n"
			<< "Press [4] Sign Up" << "\n"
			<< "Press [5] Sign Up" << "\n";

		cin >> choice;
		cout << endl;

		switch (choice) {
		case 0:
			//go to signIn module
			break;
		case 1:
			//go to signUp module
			break;
		case 2:
			//go to Admin module
			break;
		case 3:
			//go to Feedback
			break;
		case 4:
			cout << "\n=====================================\n";
			cout << "     Thank you for using our system! \n";
			cout << "           See you again :)          \n";
			cout << "=====================================\n";
			break;
		default:
			cout << "You entered a invalid choice, please try again !";
			invalid_selection = true;
			break;

		}

	} while (invalid_selection == true);

}

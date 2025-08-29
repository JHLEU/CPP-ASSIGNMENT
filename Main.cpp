#include<iostream>
using namespace std;


void main() {
	int choice;
	do {
		cout << "0. Sign in" << endl
			<< "1. Sign up" << endl
			<< "2. Admin" << endl
			<< "3. Feedback" << endl
			<< "4. Exis" << endl
			<< "Enter your choice > ";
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
			cout << "you enter an incalid choice please again.";
			break;

		}

		if (choice < 0 || choice > 4) {
			cout << "You enter an invalid choice please enter again.\n" << endl;
		}

	} while (choice != 4);

}

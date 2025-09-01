//code by zhiquan
#include<iostream>
#include<thread>
#include<chrono>
using namespace std;

void menu_page();

void feedBack() 
{
	int selection;
	bool input_invalid = false;

	do {
		system("cls");
		cout << "============================================================\n";
		cout << "                          Feedback\n";
		cout << "============================================================" << endl
			<< "\t\t[1]Poor\n"
			<< "\t\t[2]Fair\n"
			<< "\t\t[3]Average\n"
			<< "\t\t[4]Good\n"
			<< "\t\t[5]Excellent\n"
			<< "\t\t[0]Abort Rating\n";
		cout << "============================================================" << endl;
		cout << "\nPlease rate your experience [1 - 5] : ";
		cin >> selection;
		cout << endl;

		if (selection >= 1 && selection <= 5) {
			cout << "Thank you for your feedback! You rated us [" << selection << "] out of 5." << endl;

			if (selection < 3) {
				cout << "We're sorry to hear you didn't have a great experience. We'll strive to improve." << endl;

			}
			else {
				cout << "We're glad you had a positive experience! Thank you for your support." << endl;
			}

		}
		else if (selection == 0) {
			return menu_page();
		}
		else {
			cout << "Invalid rating. Please rate your experience from 1 to 5.\n" << endl;
			this_thread::sleep_for(chrono::seconds(1));
			input_invalid = true;
		}

	} while (input_invalid == true);

	cin.ignore();
	cout << "Press enter to go back to main menu.";
	cin.get();
	return menu_page();



}
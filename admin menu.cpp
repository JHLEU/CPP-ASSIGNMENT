#include<iostream>
#include<iomanip>
#include<thread>
#include<chrono>

using namespace std;
void logo();
void menu_page();
void monthly_sales_report();

void admin_menu() 
{

	int choice;
	bool input_invalid = false;
	do {
		system("cls");

		logo(); //display logo
		cout << "============================================================\n";
		cout << "\t\t\tAdmin Menu\n";
		cout << "============================================================" << endl;

		cout << "\t\tPress [1] Sales report" << "\n"
			<< "\t\tPress [0] Exit" << "\n";
		cout << "============================================================" << endl;
		cout << "Selection [1 - 4] : ";


		cin >> choice;
		cout << endl;

		switch (choice) {
		case 1:
			monthly_sales_report();
			break;

		case 0:
			menu_page();
			break;


		default:
			cout << "You entered a invalid choice, please try again !" << endl;
			input_invalid = true;
			this_thread::sleep_for(chrono::seconds(1));
			break;

		}

	} while (input_invalid == true);

}
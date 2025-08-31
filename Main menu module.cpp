#include<iostream>
#include<iomanip>
#include<thread>
#include<chrono>
#include<cstdlib>
using namespace std;
void feedBack();
void logo();
void sign_up();

void menu_page()
{

	int choice;
	bool input_invalid = false;
	do {
		system("cls");

		logo(); //display logo
		cout << "============================================================\n";
		cout << "\t\t\tMain Menu\n";
		cout << "============================================================" << endl;
	
		cout << "\t\tPress [0] Sign In" << "\n"
			<< "\t\tPress [1] Sign Up" << "\n"
			<< "\t\tPress [2] Feedback" << "\n"
			<< "\t\tPress [3] Admin Login" << "\n"
			<< "\t\tPress [4] Exit" << "\n";
		cout << "============================================================" << endl;
		cout << "Selection [0 - 4] : ";


		cin >> choice;
		cout << endl;

		switch (choice) {
		case 0:
			sign_up();//go to signIn module 还没做完
			break;


		case 1:
			//go to signUp module
			break;


		case 2:
			feedBack();
			break;


		case 3:
			//go to Admin module
			break;


		case 4:
			system("cls");
			cout << "\n============================================================\n";
			cout << "                Thank you for using our system!\n";
			cout << "                       See you again :)          \n";
			cout << "============================================================" << endl;
			break;


		default:
			cout << "You entered a invalid choice, please try again !" << endl;
			input_invalid = true;
			this_thread::sleep_for(chrono::seconds(1));
			break;

		}

	} while (input_invalid == true);

}

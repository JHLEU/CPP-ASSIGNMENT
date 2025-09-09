#include<iostream>
#include<iomanip>
#include<thread>
#include<chrono>
#include<cstdlib>
//coded by zhiquan
//optimized by JHOW
using namespace std;
void feedBack();
void logo();
void sign_up();
void Sign_In();
void admin_module();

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
	
		cout << "\t\tPress [1] Sign In" << "\n"
			<< "\t\tPress [2] Sign Up" << "\n"
			<< "\t\tPress [3] Feedback" << "\n"
			<< "\t\tPress [4] Admin Login" << "\n"
			<< "\t\tPress [0] Exit" << "\n";
		cout << "============================================================" << endl;
		cout << "Selection [1 - 4] : ";


		cin >> choice;
		cout << endl;

		switch (choice) {
		case 1:
			Sign_In();
			break;


		case 2:
			sign_up();//go to signUp module
			break;


		case 3:
			feedBack();
			break;


		case 4:
			admin_module();
			break;


		case 0:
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

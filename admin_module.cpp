#include<iostream>
#include<string>
#include<iomanip>

using namespace std;

void monthly_sales_report();
void menu_page();

void admin_module() {

	system("cls");
	cout << "============================================================\n";
	cout << "\t\t\tAdmin Login\n";
	cout << "============================================================" << endl;

	//declare variables
	string username;
	string password;
	int selection_case;
	char select;
	bool retry = false;

	//prompt and get username and password
	cout << "Username : ";
	getline(cin >> ws, username);
	cout << "Password : ";
	getline(cin >> ws, password);
	cout << endl;

	//count username and password lenght
	size_t username_length = username.length();
	size_t password_length = password.length();

	//input validation
	if (username_length < 4 || password_length < 4) {
		cout << "============================================================" << endl;
		if (username_length < 4) {
			cout << "Username must be at least 4 characters Long !" << endl;
		}
		else if (password_length < 4) {
			cout << "Password must be at least 4 characters Long !" << endl;
		}

		do
		{
			cout << "Do you want to enter again ?\n"
				<< "[      Y : Retry      ]  [N : Back to main menu]" << endl;
			cin >> select;
			select = toupper(select);
			cout << endl;

			//loop back and input validation
			switch (select) {
			case 'Y':
				admin_module();
				break;

			case 'N':
				menu_page();
				break;

			default:
				system("cls");
				cout << "Please Enter Y or N only !" << endl;
				retry = true;
				break;
			}

		} while (retry == true);



	}
	else if (username == "admin" && password == "abc123") {
					cout << "============================================================" << endl;
					cout << "You have successfully Sign in !\n"
						<< "Press Enter to proceed";
					
					cin.get();
				
					return;
				}
			}
			

			// If no match found, show error and retry options
			cout << "============================================================" << endl;
			cout << "User not found or incorrect password!" << endl;
			do {
				cout << "Do you want to enter again ?\n"
					<< "[      Y : Retry      ]  [ N : Back to main menu ]" << endl;
				cout << "============================================================" << endl;
				cout << "Selection : ";

				cin >> select;
				select = toupper(select);
				cout << endl;

				switch (select) {
				case 'Y':
					retry = false;
					Sign_In();
					return;
				case 'N':
					retry = false;
					menu_page();
					return;
				default:
					system("cls");
					cout << "Please Enter Y or N only !" << endl;
					retry = true;
					break;
				}
			} while (retry == true);
		}
	}

}
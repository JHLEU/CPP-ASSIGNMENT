#include<iostream>
#include<string>
#include<iomanip>
#include<fstream>
//coded by JHOW

using namespace std;
void menu_page();
void option(string username);

void Sign_In()
{
	system("cls");
	cout << "============================================================\n";
	cout << "\t\t\tSign In\n";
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
				Sign_In();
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
	else {
		//store user credential
		fstream user_credential;
		user_credential.open("user_credential.txt", ios::in);// read from txt file

		if (user_credential.is_open()) {
			string valid_username;
			string valid_password;

			while (getline(user_credential, valid_username) && (getline(user_credential, valid_password))) {
				if (username == valid_username && password == valid_password) {
					cout << "============================================================" << endl;
					cout << "You have successfully Sign in !\n"
						<< "Press Enter to proceed";

					user_credential.close();
					cin.get();
					return option(username);
				}
				else {
					cout << "============================================================" << endl;
					if (username != valid_username) {
						cout << "User not found !" << endl;
					}
					else if (password != valid_password) {
						cout << "Incorrect password !" << endl;
					}
					do
					{
						cout << "Do you want to enter again ?\n"
							 << "[      Y : Retry      ]  [ N : Back to main menu ]" << endl;
						cout << "============================================================" << endl;
						cout << "Selection : ";

						cin >> select;
						select = toupper(select);
						cout << endl;

						//loop back and input validation
						switch (select) {
						case 'Y':
							Sign_In();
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
			}
		}
		


		
	}
	
}
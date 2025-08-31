#include <iostream>
#include <string>
#include <fstream>
//module by JHOW


using namespace std;
void menu_page();

void sign_up()
{
	system("cls");
	cout << "============================================================\n";
	cout << "\t\t\tSign Up\n";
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
					sign_up();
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
		user_credential.open("user_credential.txt", ios::app);//write into txt file

		if (user_credential.is_open()) {
			user_credential << username << endl;
			user_credential << password << endl;
			user_credential.close();
		}
		cout << "============================================================" << endl;
		cout << "You have successfully registered !\n"
			<< "Press Enter to go back to main menu";
		cin.get();
		

		return menu_page();
	}

	
}
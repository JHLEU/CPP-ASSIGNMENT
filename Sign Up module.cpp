#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

void sign_up()
{
	system("cls");
	cout << "============================================================\n";
	cout << "\t\t\tSign Up\n";
	cout << "============================================================" << endl;

	string username;
	string password;
	int selection_case;
	bool select;

	cout << "Username : ";
	getline(cin >> ws, username);
	cout << "Password : ";
	getline(cin >> ws, password);
	cout << endl;

	size_t username_length = username.length();
	size_t password_length = password.length();
	if (username_length < 4) {
		cout << "Username must be at least 4 characters Long !";
	}
	else if (password_length < 4) {
		cout << "Password must be at least 4 characters Long !";
	}

	vector<string> user_credentials = { username, password };

	ofstream file("user_credentials.txt");




	

}
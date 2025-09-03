#include<iostream>
using namespace std;

void onlineBank() {

	system("cls");
	string username, password;
	char ch;
	int bank;
	bool valchoice = true;


	cout << "-----------------------------------------" << endl
		<< "|            Online Banking             |" << endl
		<< "-----------------------------------------" << endl
		<< "[1] CIMB" << endl
		<< "[2] Maybank " << endl
		<< "[3] Hong Leong Bank" << endl
		<< "[4] PBe bank" << endl
		<< "[5] RHB" << endl;
	while (valchoice) {
		cout << "Select a Bank [1-5] > ";
		cin >> bank;

		if (bank >= 1 && bank <= 5) {
			cout << "Enter Account Username : ";
			cin >> username;
			cout << "Enter password > ";
			cin >> password;

			cout << endl;
			cout << "\nPayment successful!!!" << endl;
			valchoice = false;
		}
		else {
			cout << "Your Enter an Invalid Choice.\nPlease Select Again.";
			valchoice = true;
		}
		
	}
	



}
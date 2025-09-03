//code by michong
#include<iostream>
using namespace std;
void onlineBank();
void TNG();

void choicePayment() {
	int choice;
	bool valchoice=true;

	system("cls");

	cout << "+-------------------------------+" << endl;
	cout << "|Payment Method |" << endl; 
	cout << "+-------------------------------+\n" << endl;
	cout << " Press [0] Online Banking" << endl;
	cout << " Press [1] E-Wallet" << endl;

	while (valchoice) {
		cout << "\nEnter your choice : ";
		cin >> choice;
		switch (choice) {
		case 0:
			onlineBank();
			valchoice = false;
			break;
		case 1:
			TNG();
			valchoice = false;
			break;
		default:
			cout << "\nYour Enter an Invalid Choice.\nPlease Select Again.\n";
			valchoice = true;
			break;
		}
		cout << "\nPress any Key to View Your Ticket.\n";
		

	}


}
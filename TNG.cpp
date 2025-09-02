//code by michong
#include<iostream>
#include <conio.h>

using namespace std;

void TNG() {
	system("cls");
	string No, pin;

	cout << "+-------------------------------+" << endl;
	cout << "|\tTNG E - Wallet\t| " << endl; 
	cout << "+-------------------------------+" << endl << endl;
	cout << "Enter Phone Number > ";
	cin >> No;

	while (No.size() != 10 && No.size() != 11){ // only can enter 10 digit
		cout << "\n Invalid Input! Please Enter In a Valid Phone Number!" << endl;
		cout << "Phone Number > ";
		cin >> No;

	}


	bool validPIN = false; // check validation if false while loop again until true 
	while (!validPIN) {
		char ch;
		pin = ""; // clear PIN input 
		cout << "6 digits PIN: ";
		while ((ch = _getch()) != '\r') { // read characters until enter is pressed 
			if (isdigit(ch)) { // check if the character is a digit 
				cout << '*'; // user enter PIN will become "*" 
				pin.push_back(ch); // add the digit to the PIN string 
			}
		}
		// check the pin is equal to 6 
		if (pin.size() == 6) {
			validPIN = true;
		}
		else {
			cout << endl;
			cout << "\nPlease enter 6 digits." << endl;
		}
	}
	cout << "\nPayment Successful!" << endl;

}
	
	


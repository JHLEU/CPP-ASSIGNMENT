#include<iostream>
using namespace std;

void feedBack() {

	system("cls");
	cout << "=======================" << endl
		<< "        Feedback" << endl
		<< "=========================" << endl
		<< "[1]Poor" << endl
		<< "[2]Fair" << endl
		<< "[3]Average" << endl
		<< "[4]Good" << endl
		<< "[5]Excellent" << endl;
	int rating;
	bool val=true;

	do {
		cout << "\nPlease rate your experience [1-5] :";
		cin >> rating;
		cout << "\n";
		if (rating >= 1 && rating <= 5) {
			cout << "Thank you for your feedback! You rated us [" << rating << "] out of 5.\n" << endl;
			if (rating < 3) {
				cout << "We're sorry to hear you didn't have a great experience. We'll strice to improve.\n" << endl;

			}
			else {
				cout << "We're glad you had a positive experience! Thank you for your support.\n" << endl;
			}
			val = false;

		}
		else {
			cout << "Invalid rating. Please rate your experience from 1 to 5.\n" << endl;

			val = true;
		}
	} while (val);



}
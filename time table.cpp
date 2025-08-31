#include<iostream>
//module by YH

using namespace std;

int year; //example 这里的year的值不知道从哪里获得的

void displayCal() {

	cout << endl;
	cout << "	Setember" << "		" << 2025 << endl; //example 里面2025的位置放的是 year，不确定怎么放
	cout << "================================================" << endl;
	cout << "Sun Mon Tue Wed Thu Fri Sat" << endl;

	int startDay = (year * 365 + ((year - 1) / 4) - ((year - 1) / 100) + ((year - 1) / 400)) % 7;
	//未完成

}
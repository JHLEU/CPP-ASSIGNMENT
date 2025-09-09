//code by zhiquan and yuhang
#include <iostream>
#include <iomanip>
using namespace std;

void displaycal () {
    int year = 2025;
    int monthDays = 30;   //september have 30days
    int startDay = 1;     //startday is mon so 1 if sun is 0

    cout << endl;
    cout << "     September " << year << endl;
    cout << "========================================" << endl;
    cout << "Sun Mon Tue Wed Thu Fri Sat" << endl;

    // display spacing
    for (int i = 0; i < startDay; i++) {
        cout << "    ";
    }

    // print date
    for (int d = 1; d <= monthDays; ++d) {
        cout << "\033[32m"; //apply green colour

        cout << setw(4) << setfill(' ') << d;
        if ((startDay + d) % 7 == 0) {
            cout << endl;
        }
    }

    cout << "\033[0m" << endl; // reset applied color
}



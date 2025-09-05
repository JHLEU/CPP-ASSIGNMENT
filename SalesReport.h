#ifndef SALES_REPORT_H
#define SALES_REPORT_H

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct SalesData {
    string trainNo;
    int ticketsSold;
    double totalRevenue;
};

// Initialize with train numbers, zero sales
static SalesData salesReport[4] = {
    { "0123", 0, 0.0 },
    { "0125", 0, 0.0 },
    { "0709", 0, 0.0 },
    { "1023", 0, 0.0 }
};

inline int find_train_index(const string& trainNo) {
    for (int i = 0; i < 4; ++i) {
        if (salesReport[i].trainNo == trainNo)
            return i;
    }
    return -1; // not found
}

inline void record_sale(const string& trainNo, int ticketCount, double pricePerTicket) {
    int idx = find_train_index(trainNo);
    if (idx != -1) {
        salesReport[idx].ticketsSold += ticketCount;
        salesReport[idx].totalRevenue += ticketCount * pricePerTicket;
    } else {
        cout << "Train number not found!" << endl;
    }
}

inline void sales_report() {
    system("cls");
    cout << "===== Sales Report =====" << endl;
    cout << setw(10) << "Train No"
         << setw(15) << "Tickets Sold"
         << setw(15) << "Revenue" << endl;
    cout << "----------------------------------------" << endl;
    int totalTickets = 0;
    double totalSales = 0.0;
    for (int i = 0; i < 4; ++i) {
        cout << setw(10) << salesReport[i].trainNo
             << setw(15) << salesReport[i].ticketsSold
             << setw(8) << "RM " << fixed << setprecision(2) << salesReport[i].totalRevenue << endl;
        totalTickets += salesReport[i].ticketsSold;
        totalSales += salesReport[i].totalRevenue;
    }
    cout << "----------------------------------------" << endl;
    cout << "Total Tickets Sold: " << totalTickets << endl;
    cout << "Total Sales: RM " << fixed << setprecision(2) << totalSales << endl;
}

#endif // SALES_REPORT_H

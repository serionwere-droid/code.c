#include <iostream>

using namespace std;

int main() {

    int Book_ID, Due_Date, Return_Date, days_overdue;
    int fineRate, fineAmount;

    cout << "Enter Book_ID: " << endl;
    cin >> Book_ID;

    cout << "Enter Due_Date: " << endl;
    cin >> Due_Date;

    cout << "Enter Return_Date: " << endl;
    cin >> Return_Date;

    // Calculate overdue days
    days_overdue = Return_Date - Due_Date;

    // Determine fine rate
    if (days_overdue <= 7) {
        fineRate = 20;
    }
    else if (days_overdue >= 8 && days_overdue <= 14) {
        fineRate = 50;
    }
    else {
        fineRate = 100;
    }

    // Calculate total fine
    fineAmount = fineRate * days_overdue;

    // Display results
    cout << "Book_ID: " << Book_ID << endl;
    cout << "Due_Date: " << Due_Date << endl;
    cout << "Return_Date: " << Return_Date << endl;
    cout << "Days Overdue: " << days_overdue << endl;
    cout << "Fine Rate: Ksh " << fineRate << endl;
    cout << "Fine Amount: Ksh " << fineAmount << endl;

    return 0;
}
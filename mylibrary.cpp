#include "mylibrary.h"
const int MAX_SLOTS = 30;
bool slots[MAX_SLOTS] = {false}; // this one helps us to track slots availability
map<string, int> dailyRevenue;  // this one tracks revenues per day to increment for admin report
map<string, int> dailyOccupancy; // this one tracks slots filled per day to increment for admin report
void DataForAdminReport(const string &date, int revenueChange, int occupancyChange) {
    dailyRevenue[date] += revenueChange;
    // we use max(0) to make sure occupancy does not go below 0 for admin report
    dailyOccupancy[date] = max(0, dailyOccupancy[date] + occupancyChange);
}

void park() {
    int desiredSlot;
    string drivername, carid, date;
    cout << "Park Your Car" << endl;
    while(true){
        cout << "Enter the slot number where you want to park (1 to 30): ";
        cin >> desiredSlot;
        cin.ignore();
        
        if (desiredSlot < 1 || desiredSlot > MAX_SLOTS){
            //makes sure there is no error.
            cout << "Invalid slot number. Please enter a number between 1 and " << MAX_SLOTS << "." << endl;
            continue;// asks user to input again.
        }
        
        if (slots[desiredSlot - 1]) {
            cout << "Sorry, Slot " << desiredSlot << " is already occupied. Please try another slot." << endl;
            continue;//asks user to input again.
        }
        break;
    }
    
    cout << "Enter Your Name: ";
    getline(cin, drivername);
    cout << "Enter Your Car Number Plate: ";
    getline(cin, carid);
    cout << "Enter the date (e.g., 25-12-2024): ";
    getline(cin, date);

    slots[desiredSlot - 1] = true;

    cout << "Car parked successfully in Slot " << desiredSlot << "." << endl;
    DataForAdminReport(date, 0, 1); // this function increments daily occupancy by 1
}

void removeCar() {
    int slotNumber, days;
    string date;
    while(true){
        cout << "Enter the slot number to remove your car: ";
        cin >> slotNumber;
        
        if (slotNumber < 1 || slotNumber > MAX_SLOTS || !slots[slotNumber - 1]) {
            //makes sure there is no error.
            cout << "Invalid or empty slot. Please check and try again." << endl;
            continue;
        }
        break;
    }
    cout << "Enter the number of days your car stayed: ";
    cin >> days;
    cout << "Enter the date of removal (e.g., 25-12-2024): ";//for admin report this is crucial
    cin.ignore();
    getline(cin, date);

    int fee = days * 10; // we chose daily parking fee to be 10 KM.
    double money = 0;

    cout << "Your total fee is: " << fee << " KM. Please enter the amount: ";
    cin >> money;

    while (money < fee) {
        double additionalMoney; // this while function makes sure that the user who is exiting can receive their change or need to pay more.
        cout << "Insufficient amount. You need to pay " << fee - money << " more KM: ";
        cin >> additionalMoney;
        money += additionalMoney;
    }

    cout << "Payment successful! Your change is: " << money - fee << " KM."<<endl;
    cout<<"See You Next Time!"<<endl;

    slots[slotNumber - 1] = false;
    cout << "Car removed from Slot " << slotNumber << "." << endl;

    DataForAdminReport(date, fee, -1); // this function incerements revenue for admin report and decrements occupancy to make the slot available.
}

void generateAdminReport() {
    cout << "Admin Report: " << endl;
    cout << "------------------------------------------------------" << endl;

    if (dailyRevenue.empty() && dailyOccupancy.empty()) {
        //we use .empty() to make sure that the map dailyRevenue and map dailyOccupancy is empty or not.
        cout << "There is no data for admin report." << endl;
        return;
    }

    for (const auto &entry : dailyRevenue) {
        // with this for function it goes from the first variable until the end to show on admin report.
        string date = entry.first;// .first gets the date from map dailyRevenue to show on admin report.
        int revenue = entry.second;// .second gets the revenue from map dailyRevenue to show on admin report.
        int occupancy = max(0, dailyOccupancy[date]); // ensuring that the occupancy is not negative.

        cout << "Date: " << date
             << " | Total Revenue: " << revenue << " KM"
             << " | Occupied Slots: " << occupancy << endl;
    }

    cout << "------------------------------------------------------" << endl;
}



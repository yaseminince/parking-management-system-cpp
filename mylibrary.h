#ifndef mylibrary_h
#define mylibrary_h
#include <iostream>
#include <string>
#include <map>
#include <fstream>
using namespace std;
extern map<string, int> dailyRevenue;
extern map<string, int> dailyOccupancy;
void park();
void generateAdminReport();
void removeCar();
void DataForAdminReport(const string &date, int revenueChange, int occupancyChange);

#endif

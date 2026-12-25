#include<iostream>
#include<iomanip>
#include "Roads.h"
using namespace std;

Road::Road()
{

}

Road::Road(double rPrice, double km)
{
	PricePer_01km = rPrice;
	NoOfKm = km;
}

void Road::StoreRdetails(int RType, double km)
{

	RoadType = RType;
	NoOfKm = km;
}

double Road::Calc_rNetAmount()
{
	return PricePer_01km * NoOfKm;
}

void Road::printRdetails()
{
	
	cout << endl;
	cout << "Road Type : " << RoadType << endl;
	cout << endl;
	cout << "Road Price for 1km : Rs " << setiosflags(ios::fixed) << setprecision(2) << PricePer_01km << endl;
	cout << endl;
	cout << "No of KM: " << setiosflags(ios::fixed) << setprecision(3) << NoOfKm << "Km" << endl;
	cout << endl;
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << PricePer_01km * NoOfKm << endl;
	cout << endl;

}

#include<iostream>
#include<iomanip>
#include "Building.h"
using namespace std;

Building::Building()
{

}

Building::Building(double bPrice, double bOfferR)
{
	BuildingPrice = bPrice;
	BuildingOfferRate = bOfferR;
}


double Building::CalcBoffer()
{

	return (BuildingPrice * BuildingOfferRate) / 100;


}

double Building::Calc_bNetAmount()
{

	return BuildingPrice - ((BuildingPrice * BuildingOfferRate) / 100);


}

void Building::StoreBdetails(int BType)
{

	BuildingType = BType;

}


void Building::printBdetails()
{
	
	cout << endl;
	cout << "Building Type : " << BuildingType << endl;
	cout << endl;
	cout << "Building Price : Rs " << setiosflags(ios::fixed) << setprecision(2) << BuildingPrice << endl;
	cout << endl;
	cout << "Offer Rate : " << BuildingOfferRate << "%" << endl;
	cout << endl;
	cout << "Building Offer : Rs " << setiosflags(ios::fixed) << setprecision(2) << (BuildingPrice * BuildingOfferRate) / 100 << endl;
	cout << endl;
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << BuildingPrice - ((BuildingPrice * BuildingOfferRate) / 100) << endl;
	cout << endl;

}


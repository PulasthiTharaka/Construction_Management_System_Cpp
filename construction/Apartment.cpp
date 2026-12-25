#include<iostream>
#include<iomanip>
#include "Apartment.h"
using namespace std;

Apartment::Apartment()
{

}

Apartment::Apartment(double aPrice, double aOfferR)
{
	ApartmentPrice = aPrice;
	ApartmentOfferRate = aOfferR;
}


double Apartment::CalcAoffer()
{

	return (ApartmentPrice * ApartmentOfferRate) / 100;


}

double Apartment::Calc_aNetAmount()
{

	return ApartmentPrice - ((ApartmentPrice * ApartmentOfferRate) / 100);


}

void Apartment::StoreAdetails(int AType)
{

	ApartmentType = AType;

}


void Apartment::printAdetails()
{
	
	cout << endl;
	cout << "Apartment Type : " << ApartmentType << endl;
	cout << endl;
	cout << "Apartment Price : Rs " << setiosflags(ios::fixed) << setprecision(2) << ApartmentPrice << endl;
	cout << endl;
	cout << "Offer Rate : " << ApartmentOfferRate << "%" << endl;
	cout << endl;
	cout << "Apartment Offer : Rs " << setiosflags(ios::fixed) << setprecision(2) << (ApartmentPrice * ApartmentOfferRate) / 100 << endl;
	cout << endl;
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << ApartmentPrice - ((ApartmentPrice * ApartmentOfferRate) / 100) << endl;
	cout << endl;

}


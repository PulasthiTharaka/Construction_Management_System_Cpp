#include<iostream>
#include<iomanip>
#include "House.h"
using namespace std;

House::House()
{

}

House::House(double hPrice, double hOfferR)
{
	HousePrice = hPrice;
	HouseOfferRate = hOfferR;
}


double House::CalcHoffer()
{

	return (HousePrice * HouseOfferRate) / 100;


}

double House::Calc_hNetAmount()
{

	return HousePrice - ((HousePrice * HouseOfferRate) / 100);


}

void House::StoreHdetails(int HType)
{

	HouseType = HType;

}


void House::printHdetails()
{
	
	cout << endl;
	cout << "House Type : " << HouseType << endl;
	cout << endl;
	cout << "House Price : Rs " << setiosflags(ios::fixed) << setprecision(2) << HousePrice << endl;
	cout << endl;
	cout << "Offer Rate : " << HouseOfferRate << "%" << endl;
	cout << endl;
	cout << "House Offer : Rs " << setiosflags(ios::fixed) << setprecision(2) << (HousePrice * HouseOfferRate) / 100 << endl;
	cout << endl;
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << HousePrice - ((HousePrice * HouseOfferRate) / 100) << endl;
	cout << endl;

}

void House::ProjectDetails()
{

}

void House::DisplayProjectDetails()
{

}



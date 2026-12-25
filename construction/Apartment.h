#pragma once
#include "Projects.h"
class Apartment : public Project
{
protected:
	int ApartmentType;
	double ApartmentPrice;
	double ApartmentOfferRate;



public:
	Apartment();
	Apartment(double aPrice, double aOfferR);
	double CalcAoffer();
	double Calc_aNetAmount();
	void StoreAdetails(int AType);
	void printAdetails();

};

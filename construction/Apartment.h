#pragma once
#include "Projects.h"
class Apartment : public Project
{
protected:
	int ApartmentType = 0;
	double ApartmentPrice = 0;
	double ApartmentOfferRate = 0;



public:
	Apartment();
	Apartment(double aPrice, double aOfferR);
	double CalcAoffer();
	double Calc_aNetAmount();
	void StoreAdetails(int AType);
	void printAdetails();

};

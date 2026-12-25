#pragma once
#include "Projects.h"
class Building : public Project
{
protected:
	int BuildingType;
	double BuildingPrice;
	double BuildingOfferRate;



public:
	Building();
	Building(double bPrice, double bOfferR);
	double CalcBoffer();
	double Calc_bNetAmount();
	void StoreBdetails(int BType);
	void printBdetails();

};



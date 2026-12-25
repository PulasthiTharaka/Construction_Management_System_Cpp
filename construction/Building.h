#pragma once
#include "Projects.h"
class Building : public Project
{
protected:
	int BuildingType = 0;
	double BuildingPrice = 0;
	double BuildingOfferRate = 0;



public:
	Building();
	Building(double bPrice, double bOfferR);
	double CalcBoffer();
	double Calc_bNetAmount();
	void StoreBdetails(int BType);
	void printBdetails();

};



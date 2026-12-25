#pragma once
#include "Projects.h"

class House : public Project
{
protected:
	int HouseType;
	double HousePrice;
	double HouseOfferRate;



public:
	House();
	House(double hPrice, double hOfferR);
	double CalcHoffer();
	double Calc_hNetAmount();
	void StoreHdetails(int HType);
	void printHdetails();
	void ProjectDetails();
	void DisplayProjectDetails();

};


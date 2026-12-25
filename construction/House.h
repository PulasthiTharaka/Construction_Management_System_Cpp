#pragma once
#include "Projects.h"

class House : public Project
{
protected:
	int HouseType = 0;
	double HousePrice = 0;
	double HouseOfferRate = 0;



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


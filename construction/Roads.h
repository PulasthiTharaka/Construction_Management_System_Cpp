#pragma once
#include "Projects.h"
class Road : public Project
{
protected:
	int RoadType;
	double PricePer_01km;
	double NoOfKm;




public:
	Road();
	Road(double rPrice, double km);
	double Calc_rNetAmount();
	void StoreRdetails(int RType, double km);
	void printRdetails();

};




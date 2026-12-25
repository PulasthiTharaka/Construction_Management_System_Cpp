#pragma once
#include "Projects.h"
class Road : public Project
{
protected:
	int RoadType = 0;
	double PricePer_01km = 0;
	double NoOfKm = 0;




public:
	Road();
	Road(double rPrice, double km);
	double Calc_rNetAmount();
	void StoreRdetails(int RType, double km);
	void printRdetails();

};




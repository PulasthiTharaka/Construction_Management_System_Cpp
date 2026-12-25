#include "ProjectManager.h"
#include <iostream>

#pragma once

class Invoice
{
private:

	double Amount;
	ProjectManager* pm1;

public:

	void invoice(ProjectManager* pm2);
	Invoice(int amount);
	void PrintHouseAmount();
	void PrintApartmentAmount();
	void PrintBuildingAmount();
	void PrintRoadAmount();
	
};



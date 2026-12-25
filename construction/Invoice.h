#pragma once

class ProjectManager;

class Invoice
{
private:

	double Amount;
	ProjectManager* pm1 = nullptr;

public:

	void invoice(ProjectManager* pm2);
	Invoice(double amount);
	void PrintHouseAmount();
	void PrintApartmentAmount();
	void PrintBuildingAmount();
	void PrintRoadAmount();
	
};



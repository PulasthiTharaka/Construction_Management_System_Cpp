#include "Invoice.h"
#include "ProjectManager.h"
#include <iostream>
#include "House.h"
#include "Building.h"
#include "Apartment.h"
#include "Roads.h"
#include<iomanip>

#pragma once
using namespace std;

void Invoice::invoice(ProjectManager* pm2)
{
	pm1 = pm2;
}

Invoice::Invoice(int amount)
{
	Amount = amount;
}

void Invoice::PrintHouseAmount()
{
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << Amount << endl;
	cout << endl;
}

void Invoice::PrintApartmentAmount()
{
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << Amount << endl;
	cout << endl;
}

void Invoice::PrintBuildingAmount()
{
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << Amount << endl;
	cout << endl;
}

void Invoice::PrintRoadAmount()
{
	cout << "Net Amount : Rs " << setiosflags(ios::fixed) << setprecision(2) << Amount << endl;
	cout << endl;
}

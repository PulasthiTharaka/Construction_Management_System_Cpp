#include "Invoice.h"
#include <iostream>
#include<iomanip>

using namespace std;

void Invoice::invoice(ProjectManager* pm2)
{
	pm1 = pm2;
}

Invoice::Invoice(double amount)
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

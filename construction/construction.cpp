#include<iostream>
#include "Projects.h"
#include "House.h"
#include "Building.h"
#include "Apartment.h"
#include "Roads.h"
#include "Invoice.h"
#include "Form.h"
#include "InputHelper.h"

using namespace std;
int main()
{
	int Type = 0, BType = 0, AType = 0, HType = 0, RType = 0;

	// Set when a valid design is chosen, then used for the invoice.
	bool ValidSelection = false;
	double NetAmount = 0;

	Project p1;
	


	char CustomerName[20];
	char City[20];
	char ProjectLocation[20];
	char ProjectModel[20];
	char CustomerNIC[13];
	int MobileNumber = 0;

	cout << endl;
	cout << endl;
	cout << "---------------------------------" << endl;
	cout << "Input Customer Name:";
	ReadWord(CustomerName);
	cout << endl;
	cout << "Input Customer NIC:";
	ReadWord(CustomerNIC);
	cout << endl;
	cout << "Input Mobile Number:";
	cin >> MobileNumber;
	cout << endl;
	cout << "Input City:";
	ReadWord(City);
	cout << endl;
	cout << "Input Project Model:";
	ReadWord(ProjectModel);
	cout << endl;
	cout << "Input Project Location:";
	ReadWord(ProjectLocation);
	
	 

	Form f1(CustomerName, CustomerNIC, MobileNumber, City, ProjectModel, ProjectLocation);

	p1.ProjectDetails();



	cout << "Input Project Type : ";
	cin >> Type;
	cout << endl;
	
	if (Type == 1)
	{

		

		cout << "----------------------------------------------------------------------------------------------" << endl;
		cout << " House Type Number            House Type                   price            Offers" << endl;
		cout << "----------------------      -------------                ---------        ---------" << endl;
		cout << "        1                     House Design 1            Rs.10000000.00       2%" << endl;
		cout << "        2                     House Design 2            Rs.20000000.00       3%" << endl;
		cout << "        3                     House Design 3            Rs.30000000.00       5%" << endl;
		cout << "----------------------------------------------------------------------------------------------" << endl;


		cout << endl;
		cout << "Input House Type:";
		cin >> HType;
		cout << endl;


		if (HType == 1)
		{
			House h1(10000000.00, 2);
			h1.StoreHdetails(HType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			h1.printHdetails();
			NetAmount = h1.Calc_hNetAmount();
			ValidSelection = true;
		}
		else if (HType == 2)
		{
			House h2(20000000.00, 3);
			h2.StoreHdetails(HType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			h2.printHdetails();
			NetAmount = h2.Calc_hNetAmount();
			ValidSelection = true;
		}
		else if (HType == 3)
		{
			House h3(30000000.00, 5);
			h3.StoreHdetails(HType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			h3.printHdetails();
			NetAmount = h3.Calc_hNetAmount();
			ValidSelection = true;
		}
		else
		{
			cout << endl;
			cout << "Invalid House Type Number" << endl;
			cout << endl;
		}
	}
	else if (Type == 2)

	{
		cout << "------------------------------------------------------------------------------------------" << endl;
		cout << " Building Type Number          Building Type            Price             Offers"<< endl;
		cout << "----------------------         -------------         ------------        --------" << endl;
		cout << "        1                      Building Design 1      Rs.50000000.00        5%" << endl;
		cout << "        2                      Building Design 2      Rs.60000000.00        6%" << endl;
		cout << "        3                      Building Design 3      Rs.70000000.00        8%"<< endl;
		cout << "------------------------------------------------------------------------------------------" << endl;



		cout << endl;
		cout << "Input Building Type:";
		cin >> BType;
		cout << endl;
		cout << endl;


		if (BType == 1)
		{
			Building B1(50000000.00, 5);
			B1.StoreBdetails(BType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			B1.printBdetails();
			NetAmount = B1.Calc_bNetAmount();
			ValidSelection = true;
		}
		else if (BType == 2)
		{
			Building h2(60000000.00, 6);
			h2.StoreBdetails(BType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			h2.printBdetails();
			NetAmount = h2.Calc_bNetAmount();
			ValidSelection = true;
		}
		else if (BType == 3)
		{
			Building h3(70000000.00, 8);
			h3.StoreBdetails(BType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			h3.printBdetails();
			NetAmount = h3.Calc_bNetAmount();
			ValidSelection = true;
		}
		else
		{
			cout << endl;
			cout << "Invalid Building Type Number" << endl;
			cout << endl;
		}


	}
	else if (Type == 3)
	{

		cout << "--------------------------------------------------------------------------------------------" << endl;
		cout << " Apartment Type Number         Apartment Type             Price              Offers" << endl;
		cout << "----------------------         -------------            ---------           ---------" << endl;
		cout << "        1                      Apartment Design 1      Rs. 80000000.00         5%" << endl;
		cout << "        2                      Apartment Design 2      Rs. 90000000.00         8%" << endl;
		cout << "        3                      Apartment Design 3      Rs.100000000.00        10%" << endl;
		cout << "---------------------------------------------------------------------------------------------" << endl;

		cout << endl;
		cout << "Input Apartment Type:";
		cin >> AType;
		cout << endl;
		cout << endl;

		if (AType == 1)
		{
			Apartment a1(80000000.00, 5);
			a1.StoreAdetails(AType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			a1.printAdetails();
			NetAmount = a1.Calc_aNetAmount();
			ValidSelection = true;
		}
		else if (AType == 2)
		{
			Apartment a2(90000000.00, 8);
			a2.StoreAdetails(AType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			a2.printAdetails();
			NetAmount = a2.Calc_aNetAmount();
			ValidSelection = true;
		}
		else if (AType == 3)
		{
			Apartment a3(100000000.00, 10);
			a3.StoreAdetails(AType);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			a3.printAdetails();
			NetAmount = a3.Calc_aNetAmount();
			ValidSelection = true;
		}
		else
		{
			cout << endl;
			cout << "Invalid Apartment Type Number" << endl;
			cout << endl;
		}
	}
	else if (Type == 4)
	{  

		cout << "-------------------------------------------------------------------------" << endl;
		cout << " Road  Type Number             Road Type                     Price Per 1Km" << endl;
		cout << "----------------------          ----------                 -----------------" << endl;
		cout << "        1                       Highway                     Rs.10000000.00" << endl;
		cout << "        2                       Type A                      Rs. 5000000.00" << endl;
		cout << "        3                       Type B                      Rs. 2000000.00" << endl;
		cout << "        4                       Type C                      Rs. 1000000.00" << endl;
		cout << "-------------------------------------------------------------------------" << endl;

		cout << endl;
		cout << "Input Road Type:";
		cin >> RType;
		cout << endl;
		

		double km = 0;
		cout << "Input No of Km:";
		cin >> km;
		cout << endl;
		cout << endl;


		if (RType == 1)
		{
			Road r1(10000000.00, km);
			r1.StoreRdetails(RType, km);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			r1.printRdetails();
			NetAmount = r1.Calc_rNetAmount();
			ValidSelection = true;
		}
		else if (RType == 2)
		{
			Road r2(5000000.00, km);
			r2.StoreRdetails(RType, km);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			r2.printRdetails();
			NetAmount = r2.Calc_rNetAmount();
			ValidSelection = true;
		}
		else if (RType == 3)
		{
			Road r3(2000000.00, km);
			r3.StoreRdetails(RType, km);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			r3.printRdetails();
			NetAmount = r3.Calc_rNetAmount();
			ValidSelection = true;
		}
		else if (RType == 4)
		{
			Road r4(1000000.00, km);
			r4.StoreRdetails(RType, km);
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			cout << endl;
			f1.displayCDetails();
			p1.DisplayProjectDetails();
			cout << "Project Type : " << Type << endl;
			r4.printRdetails();
			NetAmount = r4.Calc_rNetAmount();
			ValidSelection = true;
		}
		else
		{
			cout << endl;
			cout << "Invalid Road Type Number" << endl;
			cout << endl;
		}

	}
	else
	{
	cout << endl;
	cout << "Invalid Project Type Number" << endl;
	cout << endl;
	}
	cout << endl;

	

	cout << endl;

	if (ValidSelection)
	{
		Invoice Inv(NetAmount);

		if (Type == 1)
		{
			Inv.PrintHouseAmount();
		}
		else if (Type == 2)
		{
			Inv.PrintBuildingAmount();
		}
		else if (Type == 3)
		{
			Inv.PrintApartmentAmount();
		}
		else
		{
			Inv.PrintRoadAmount();
		}
	}

	return 0;
}

#include<iostream>
#include "Customer.h"
#include "InputHelper.h"
using namespace std;




void Customer::StoreCustomerDetails()
{
	cout << endl;
	cout << endl;
	cout << "---------------------------------" << endl;
	cout << "Input Customer Name:";
	ReadWord(CustomerName);
	cout << endl;
	cout << "Input Customer NIC:";
	cin >> CustomerNIC;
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
	cout << endl;

}

void Customer::Register()
{

}

void Customer::CheckProgress()
{

}

void Customer::ApplyOffers()
{

}

void Customer::AskInvoice()
{

}


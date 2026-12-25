#pragma once
#include "Form.h"
class Customer
{
private:
	char CustomerName[20];
	int CustomerNIC;
	int MobileNumber;
	char City[20];
	char ProjectModel[20];
	char ProjectLocation[20];


public:
	void StoreCustomerDetails();
	void Register();
	void CheckProgress();
	void ApplyOffers();
	void AskInvoice();


};


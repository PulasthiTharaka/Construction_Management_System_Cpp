#pragma once
#include "Customer.h"
#include "ProjectManager.h"
class Form
{
private:
	char name[20];
	char location[20];
	char CITY[20];
	char Model[20];
	int number;
	char nic[12];
	ProjectManager* pm10;

public:

	
	Form(char NAME[],char NIC[],int num,char city[],char model[],char Location[]);
	void displayCDetails();
	void form(ProjectManager* pmi);

};


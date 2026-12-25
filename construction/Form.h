#pragma once

class ProjectManager;

class Form
{
private:
	char name[20];
	char location[20];
	char CITY[20];
	char Model[20];
	int number;
	char nic[13];
	ProjectManager* pm10 = nullptr;

public:

	
	Form(char NAME[],char NIC[],int num,char city[],char model[],char Location[]);
	void displayCDetails();
	void form(ProjectManager* pmi);

};


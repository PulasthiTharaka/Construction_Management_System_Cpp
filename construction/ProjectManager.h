#pragma once
#include "Projects.h"
#include"Invoice.h"
#include "Form.h"
#define SIZE1 10
#define SIZE2 10
#define SIZE3 10

#include<iostream>
#include <string>

class ProjectManager
{
private:
	Project* P[SIZE1];
	Invoice* I[SIZE2];
	Form* F[SIZE3];

	int giveID;
	char giveName[20];
public:

	void GiveName(char name[]);
	void GiveID(int id);
	void GiveType();
	void GiveDesignType();
	void Obtaindetails(Form* form[]);
	void AddNewDesign();
	void UpdateO_Rate();
	void IncreaseO_Rate();
	void AddProject(Project* project[]);
	void AddingInvoice(Invoice* invoice[]);
	
};




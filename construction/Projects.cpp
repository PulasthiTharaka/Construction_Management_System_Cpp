#include<iostream>
#include<string>
#include "Projects.h"
#include "InputHelper.h"
using namespace std;


void Project::ProjectDetails()
{
	cout << endl;
	cout << "Input Project Name : ";
	ReadWord(ProjectName);
	cout << endl;
	cout << "Input Project ID : ";
	cin >> ProjectID;
	cout << endl;
	cout << "---------------------------------------------------" << endl;
	cout << "Project Type Number          Project Type " << endl;
	cout << "-------------------          --------------" << endl;
	cout << "        1                     House " << endl;
	cout << "        2                     Building " << endl;
	cout << "        3                     Apartment " << endl;
	cout << "        4                     Road " << endl;
	cout << "---------------------------------------------------" << endl;
	cout << endl;
	
}

void Project::DisplayProjectDetails()
{
	cout << "Project Name : " << ProjectName << endl;
	cout << endl;
	cout << "Project ID : " << ProjectID << endl;
	cout << endl;

}

void Project::project(ProjectManager* pm)
{
	PM = pm;
}



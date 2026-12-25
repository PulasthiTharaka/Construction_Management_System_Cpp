#pragma once
#include "ProjectManager.h"
#include "House.h"
#include "Building.h"
#include "Apartment.h"
#include "Roads.h"
class Project
{
protected:
	char ProjectName[50];
	int ProjectID;
	ProjectManager* PM;

public:
	void ProjectDetails();
	void DisplayProjectDetails();
	void project(ProjectManager* pm);


};



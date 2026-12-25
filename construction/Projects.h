#pragma once

class ProjectManager;

class Project
{
protected:
	char ProjectName[50] = "";
	int ProjectID = 0;
	ProjectManager* PM = nullptr;

public:
	void ProjectDetails();
	void DisplayProjectDetails();
	void project(ProjectManager* pm);


};



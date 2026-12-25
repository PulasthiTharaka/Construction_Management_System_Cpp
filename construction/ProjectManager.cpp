#include "ProjectManager.h"
#include <cstring>




void ProjectManager::GiveID(int id)

{
	giveID = id;
}

void ProjectManager::GiveName(char name[])
{
	strncpy_s(giveName, name, _TRUNCATE);
}

void ProjectManager::GiveType()
{

}

void ProjectManager::GiveDesignType()
{

}

void ProjectManager::Obtaindetails(Form* form[])
{
	int k;
	for (k = 0; k < SIZE3; k++)
	{
		F[k] = form[k];
	}

}

void ProjectManager::AddNewDesign()
{

}

void ProjectManager::UpdateO_Rate()
{

}

void ProjectManager::IncreaseO_Rate()
{

}

void ProjectManager::AddProject(Project* project[])
{
	int i;
	for (i = 0; i < SIZE1; i++)
	{
		P[i] = project[i];
	}
}

void ProjectManager::AddingInvoice(Invoice* invoice[])
{
	int j;
	for (j = 0; j < SIZE2; j++)
	{
		I[j] = invoice[j];
	}
}

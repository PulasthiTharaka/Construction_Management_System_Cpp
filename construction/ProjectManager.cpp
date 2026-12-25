#include "ProjectManager.h"
#include <cstring>




void ProjectManager::GiveID(int id)

{
	giveID = id;
}

void ProjectManager::GiveName(char name[])
{
	strcpy(giveName, name);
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
	for (k = 1; k <= SIZE3; k++)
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
	for (i = 1; i <= SIZE1; i++)
	{
		P[i] = project[i];
	}
}

void ProjectManager::AddingInvoice(Invoice* invoice[])
{
	int j;
	for (j = 1; j <= SIZE2; j++)
	{
		I[j] = invoice[j];
	}
}
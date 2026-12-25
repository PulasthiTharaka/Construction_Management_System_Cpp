#include "Form.h"
#include <iostream>
#include <cstring> 

using namespace std;

Form::Form(char NAME[], char NIC[], int num, char city[], char model[], char Location[])
{
	strcpy_s(name,NAME);
	strcpy_s(nic, NIC);
	number = num;
	strcpy_s(CITY, city);
	strcpy_s(Model, model);
	strcpy_s(location,Location);

}

void Form::displayCDetails()
{
	cout << endl;
	cout << "---------------------------------" << endl;
	cout << endl;
	cout << "Customer Name :" << name << endl; 
	cout << endl;
	cout << "Customer NIC : " << nic << endl;
	cout << endl;
	cout << "Mobile Number : 0" << number << endl;
	cout << endl;
	cout << "City : " << CITY << endl;
	cout << endl;
	cout << "Project Model : " << Model << endl;
	cout << endl;
	cout << "Project Location : " << location << endl;
	cout << endl;


}

void Form::form(ProjectManager* pmi)
{
	pm10 = pmi;
}


#include <iostream>
using namespace std;

int main()
{
	string MyName = "Alaa Mohammed Rehab";
	int MyAge = 18;
	string MyCity = "Tanta";
	string MyCountry = "EGYPT";
	float Montlysalary = 50000;
	float Yearlysalary = 12 * Montlysalary;
	char Gender = 'F';
	bool Married = false;

	cout << "**************************************************** \n";
	cout << "Name: " << MyName << endl;
	cout << "Age: " << MyAge << " years old" << endl;
	cout << "Ciy: " << MyCity << endl;
	cout << "Country: " << MyCountry << endl;
	cout << "Monthly salary: " << Montlysalary << endl;
	cout << "Yearly salary: " << Yearlysalary << endl;
	cout << "Gender: " << Gender << endl;
	cout << "Married: " << Married << endl;
	cout << "***************************************************** \n";
 
	return 0;
}


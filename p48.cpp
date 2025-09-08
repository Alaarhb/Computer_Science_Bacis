
#include <iostream>
using namespace std;

int main()
{
	int firstnum;
	int secondnum;

	cout << "Please enter the first num A? " << endl;
	cin >> firstnum;

	cout << "Please enter the second num B? " << endl;
	cin >> secondnum;

	cout << firstnum << " = " << secondnum << " is " <<  (firstnum == secondnum) << endl;
	cout << firstnum << " != " << secondnum << " is " <<  (firstnum != secondnum) << endl;
	cout << firstnum << " > " << secondnum << " is " << (firstnum > secondnum) << endl;
	cout << firstnum << " < " << secondnum << " is " << (firstnum < secondnum) << endl;
	cout << firstnum << " >= " << secondnum << " is " << (firstnum >= secondnum) << endl;
	cout << firstnum << " <= " << secondnum << " is " << (firstnum <= secondnum) << endl;
		 
	return 0;
}


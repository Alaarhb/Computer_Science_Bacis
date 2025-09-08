
#include <iostream> 
using namespace std;

int main()
{
	int Number1 = 20, Number2 = 30;

	cout << "Number1 = " << Number1 << endl;
	cout << "Number2 = " << Number2 << endl;


	int temp = Number1;
	int Number1 = Number2;
	int Number2 = temp;

	cout << "Number1 = " << Number1 << endl;
	cout << "Number2 = " << Number2 << endl;

	return 0;
}


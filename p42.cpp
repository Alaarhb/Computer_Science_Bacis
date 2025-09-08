
#include <iostream> 
using namespace std;

int main()
{
	int Num1 = 20, Num2 = 30;

	cout << "Number1 = " << Num1 << endl;
	cout << "Number2 = " << Num2 << endl;


	int Temp = Num1;
	 Num1 = Num2;
	 Num2 = Temp;

	cout << "Number1 = " << Num1 << endl;
	cout << "Number2 = " << Num2 << endl;

	return 0;
}


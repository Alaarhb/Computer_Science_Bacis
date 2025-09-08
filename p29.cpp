
#include <iostream>
using namespace std;

int main()
{
    string Name;
    int Age;
    string City;
    string Country;
    float MontlySalary;
    float YearlySalary;
    char Gender;
    bool IsMarried;

    cout << "****************************************\n";
    cin >> Name;
    cout << "Name: " << Name << endl;

    cin >> Age;
    cout << "Age: " << Age << endl;

    cin >> City;
    cout << "City: " << City << endl;

    cin >> Country;
    cout << "Country: " << Country << endl;

    cin >> MontlySalary;
    cout << "MontlySalary: " << MontlySalary << endl;

    cin >> YearlySalary;
    cout << "YearlySalary: " << YearlySalary << endl;

    cin >> Gender; 
    cout << "Gender: " << Gender << endl;

    cin >> IsMarried;
    cout << "Married: " << IsMarried << endl;

    cout << "****************************************\n";

    return 0; 
}


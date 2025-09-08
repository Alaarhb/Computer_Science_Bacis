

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

    cout << "Please enter your name?" << endl;
    cin >> Name;

    cout << "Please enter your age?" << endl;
    cin >> Age;

    cout << "Please enter your city?" << endl;
    cin >> City;

    cout << "Please enter your country?" << endl;
    cin >> Country;

    cout << "Please enter your montlysalary?" << endl;
    cin >> MontlySalary;

    cout << "Please enter your yearlysalary?" << endl;
    cin >> YearlySalary;

    cout << "Please enter your gender?" << endl;
    cin >> Gender;

    cout << "Please enter your is married?0/1 ?" << endl;
    cin >> IsMarried;


    cout << "****************************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "MontlySalary: " << MontlySalary << endl;
    cout << "YearlySalary: " << MontlySalary *12 << endl;
    cout << "Gender: " << Gender << endl;
    cout << "Married: " << IsMarried << endl;
    cout << "****************************************\n";

    return 0;
}

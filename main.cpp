#include <iostream>

using namespace std;

int main()
{
    double value;
    char unit;
    cout << "Enter temp(eg.100 C or 30 f): ";
    cin >> value >> unit;
    if (cin.fail())
    {
        cout << "Please enter a valid value!";
    }
    else if (unit == 'C' || unit == 'c')
    {
        double tempfahrenheit = ((9.0 / 5.0) * value) + 32;
        cout << "Temp in Fahrenheit is: " << tempfahrenheit;
    }
    else if (unit == 'F' || unit == 'f')
    {
        double tempcelsius = ((value - 32) * (5.0 / 9.0));
        cout << "Temp in Celsius is: " << tempcelsius;
    }
    else
    {
        cout << "Please enter a valid unit!";
    }

    return 0;
}
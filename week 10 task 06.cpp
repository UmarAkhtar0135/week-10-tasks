// Umar Akhtar
// L1F26BSCS0135
#include <iostream>
using namespace std;

int main()
{
    int n, base, exponent;
    int factorial = 1, power = 1;

    cout << "Enter n for factorial: ";
    cin >> n;

    cout << "Enter the base: ";
    cin >> base;

    cout << "Enter the exponent: ";
    cin >> exponent;

    for (int i = 1; i <= n; i++)
        factorial = factorial * i;

    for (int i = 1; i <= exponent; i++)
        power = power * base;

    cout << n << "! = " << factorial << endl;
    cout << base << " ^ " << exponent << " = " << power << endl;

    return 0;
}
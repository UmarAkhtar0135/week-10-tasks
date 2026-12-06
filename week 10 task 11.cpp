// Umar Akhtar
// L1F26BSCS0135
#include <iostream>
using namespace std;

int main()
{
    int number, factorCount = 0;

    cout << "Enter a positive number: ";
    cin >> number;

    cout << "Factors: ";

    for (int i = 1; i <= number; i++)
    {
        if (number % i == 0)
        {
            cout << i << " ";
            factorCount++;
        }
    }

    cout << endl;
    cout << "Total number of factors: " << factorCount << endl;

    if (factorCount == 2)
        cout << number << " is a prime number" << endl;
    else
        cout << number << " is not a prime number" << endl;

    return 0;
}
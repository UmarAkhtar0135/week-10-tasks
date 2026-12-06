// Umar Akhtar
// L1F26BSCS0135
#include <iostream>
using namespace std;

int main()
{
    int n, first = 0, second = 1, next, sum = 0;

    cout << "Enter the number of terms: ";
    cin >> n;

    for (int counter = 1; counter <= n; counter++)
    {
        cout << first << " ";
        sum = sum + first;

        next = first + second;
        first = second;
        second = next;
    }

    cout << endl;
    cout << "Sum: " << sum << endl;

    return 0;
}
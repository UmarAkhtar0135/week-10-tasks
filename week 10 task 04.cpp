// UMAR AKHTAR
// L1F26BSCS0135

#include <iostream>
using namespace std;
int main()
{
	int n, evenSum = 0, oddSum = 0;
	double average;
	int counter = 1;
	int sum = 0;
	cout << "Enter the n value: " << endl;
	cin >> n;

	while (counter <= n)
	{
		
		if (counter % 2 == 0)
		{
			evenSum = evenSum + counter;
		}
		else
			oddSum = oddSum + counter;
		counter++;

	}
	sum = sum + counter;
	average = sum * 1.0 / n;

	cout << "Total sum: " << sum << endl;
	cout << "Even sum: " << evenSum << endl;
	cout << "Odd sum: " << oddSum << endl;
	cout << "Average: " << average << endl;

	return 0;

	  
}
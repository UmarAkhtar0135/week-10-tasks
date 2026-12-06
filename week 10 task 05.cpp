//UMAR AKHTAR
//L1F26BSCS0135
#include <iostream>
using namespace std;
int main()
{
	int num;
	int rev = 0;
	int original;
	int sum = 0;
	int count = 0;

	cout << "Enter a postive number: " << endl;
	cin >> num;

	original = num;
	
	while (num > 0)
	{
		rev = rev * 10 + num % 10;
		num /= 10;
		sum  += num % 10;
		++count;

	}

	if (original == rev)
	{
		cout << "Number of digits: " << count <<endl;
		cout << "Sum of digits: " << sum << endl;
		cout << rev << " is a plaindrome";
		return 0;
	}
	else

	cout << "Number of digits: " << count << endl;
	cout << "Sum of digits: " << sum << endl;
	cout << original  << "is not a plaindrome";
	
}
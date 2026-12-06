// umar akhtar
// l1f26bscs0135
#include <iostream>
using namespace std;
int main()
{
	int count = 1;
	int limit;
	cout << "Please enter limit: " << endl;
	cin >> limit;

	cout << "Counting up" << endl;
	while (limit >= count)
	{

		cout << count << " ";
		count++;
	}
	cout << endl;
	cout << "counting down" << endl;
	
	while (limit >= 1)
	{
		cout << limit << " ";
		limit--;
	}
}
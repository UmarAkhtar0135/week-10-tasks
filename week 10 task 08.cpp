// umar akhtar
// l1f26bscs0135
#include <iostream>
using namespace std;
int main()

{
	int n;
	int i;
	int sum = 0;
	cout << "Enter n: " << endl;
	cin >> n;
	cout << "NUMBER | SQUARE | CUBE" << endl;
	for (i = 1; i <= n; i++)
	{
		
		cout << i << "  |  " << i * i << " |  " << i * i * i<<endl;
		sum +=i * i;
	}
	cout << "Sum of squares are: " << sum;
}
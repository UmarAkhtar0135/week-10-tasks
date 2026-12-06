// UMAR AKHTAR
//L1F26BSCS0135


#include <iostream>
using namespace std;
int main()
{
	int result1, result2, result3;
	int x = 10, y = 5;

	result1 = x++ + y; // 15
	result2 = ++x + y--; // 17
	result3 = x-- - --y; //9

	cout << result1 << endl;
	cout << result2 << endl;
	cout << result3;

}
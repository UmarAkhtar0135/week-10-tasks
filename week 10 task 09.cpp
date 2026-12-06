// Umar Akhtar
// L1F26BSCS0135
#include <iostream>
using namespace std;

int main()
{
    int secret = 42, guess, attempts = 0;

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secret)
            cout << "Too high!" << endl;
        else if (guess < secret)
            cout << "Too low!" << endl;

    } while (guess != secret);

    cout << "Correct! Attempts taken: " << attempts << endl;

    return 0;
}
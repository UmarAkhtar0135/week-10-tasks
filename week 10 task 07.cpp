
// UMAR AKHTAR
// L1F26BSCS0135

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double balance = 5000.00;
    double amount;
    int choice;

    do
    {
        cout << "\nATM MENU:" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Check balance" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "Enter your amount to deposit: Rs ";
            cin >> amount;

            balance = balance + amount;

            cout << "Amount deposited: Rs " << amount << endl;
        }
        break;

        case 2:
        {
            cout << "Enter amount to withdraw: Rs ";
            cin >> amount;

            if (amount > balance)
            {
                cout << "Insufficient balance" << endl;
            }
            else
            {
                balance = balance - amount;
                cout << "Amount withdrawn: Rs " << amount << endl;
            }
        }
        break;

        case 3:
        {
            cout << "Your balance: Rs " << balance << endl;
        }
        break;

        case 4:
        {
            cout << "THANKS FOR USING OUR ATM UwU" << endl;
        }
        break;

        default:
        {
            cout << "Invalid choice!" << endl;
        }
        }

    } while (choice != 4);

    return 0;
}

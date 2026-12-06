// Umar A// Umar Akhtar
// L1F26BSCS0135
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int studentCount, marks;
    int total = 0, highest = 0, lowest = 100;
    int passed = 0, failed = 0;
    double average;

    cout << "Enter the number of students: ";
    cin >> studentCount;

    for (int i = 1; i <= studentCount; i++)
    {
        cout << "Enter marks of student " << i << ": ";
        cin >> marks;

        switch (marks / 10)
        {
        case 10:
        case 9:
            cout << "Grade: A" << endl;
            break;
        case 8:
            cout << "Grade: B" << endl;
            break;
        case 7:
            cout << "Grade: C" << endl;
            break;
        case 6:
            cout << "Grade: D" << endl;
            break;
        default:
            cout << "Grade: F" << endl;
        }

        total = total + marks;

        if (marks > highest)
            highest = marks;

        if (marks < lowest)
            lowest = marks;

        if (marks >= 60)
            passed++;
        else
            failed++;
    }

    cout << "Class Summary" << endl;

    if (studentCount > 0)
    {
        average = total * 1.0 / studentCount;
        cout << "Highest marks: " << highest << endl;
        cout << "Lowest marks: " << lowest << endl;
        cout << fixed << setprecision(2);
        cout << "Average marks: " << average << endl;
    }
    else
        cout << "No students entered." << endl;

    cout << "Students passed: " << passed << endl;
    cout << "Students failed: " << failed << endl;

    return 0;
}
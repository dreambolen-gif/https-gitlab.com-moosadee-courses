#include <iostream>
using namespace std;

int main()
{
    cout << "-- INPUT VALIDATION PROGRAM -- " << endl;
    int min = 1;
    int max = 10;
    int choice;

    cout << "min: " << min << ", max: " << max << endl;
    cout << "Enter a number within the range: ";
    cin >> choice;

    // TODO: Add a while loop. While the user's input is invalid, then:
    // TODO: 1. Display an error. Ask them to re-enter their selection.
    // TODO: 2. Use the cin command to store their response in the
    //          choice variable.
    while ( choice < min || choice > max )                          // SOLUTION
    {                                                               // SOLUTION
        cout << "Invalid input" << endl;                            // SOLUTION
        cout << "Enter a number within the range: ";                // SOLUTION
        cin >> choice;                                              // SOLUTION
    }                                                               // SOLUTION

    cout << "You entered: " << choice << endl;

    cout << endl;
    return 0;
}

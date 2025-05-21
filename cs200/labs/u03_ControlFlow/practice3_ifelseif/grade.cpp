#include <iomanip>
#include <iostream>
using namespace std;

int main(int argCount, char *args[])
{
    cout << "-- GRADING PROGRAM -- " << endl;
    if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " scorepercent" << endl;
        return 1;
    }

    float grade = stof(args[1]);

    // TODO: Implement grade check
    cout << "Grade: " << grade << " is: ";                          // SOLUTION
    if      ( grade >= 90 ) { cout << "A" << endl; }                // SOLUTION
    else if ( grade >= 80 ) { cout << "B" << endl; }                // SOLUTION
    else if ( grade >= 70 ) { cout << "C" << endl; }                // SOLUTION
    else if ( grade >= 60 ) { cout << "D" << endl; }                // SOLUTION
    else                    { cout << "F" << endl; }                // SOLUTION

    cout << endl;
    return 0;
}

#include <iomanip>
#include <iostream>
using namespace std;

int main(int argCount, char *args[])
{
    cout << "-- NEGATIVITY DETECTOR -- " << endl;
    if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " number" << endl;
        return 1;
    }

    float number = stof(args[1]);

    cout << number << " is ";
    // TODO: Implement negative check
    if (number < 0)                                                 // SOLUTION
    {                                                               // SOLUTION
        cout << "NEGATIVE" << endl;                                 // SOLUTION
    }                                                               // SOLUTION
    else                                                            // SOLUTION
    {                                                               // SOLUTION
        cout << "POSITIVE OR ZERO" << endl;                         // SOLUTION
    }                                                               // SOLUTION

    cout << endl;
    return 0;
}

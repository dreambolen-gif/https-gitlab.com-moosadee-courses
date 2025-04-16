#include <iomanip>
#include <iostream>
using namespace std;

int main(int argCount, char *args[])
{
    cout << string( 80, '-' ) << endl
         << "-- GRADING PROGRAM -- " << endl;
    if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " scorepercent" << endl;
        return 1;
    }

    float grade = stof(args[1]);

    // TODO: Implement grade check


    cout << endl << "-- GOODBYE! --" << endl;
    return 0;
}

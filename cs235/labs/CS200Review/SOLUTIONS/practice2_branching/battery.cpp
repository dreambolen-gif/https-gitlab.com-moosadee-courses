#include <iostream>   // Library that contains `cout` commands
#include <string>     // Library that contains `string` types
using namespace std;  // Using the C++ STanDard libraries

int main( int argCount, char* args[] )
{
    int charge;
    string graphic;

    if ( argCount == 2 )
    {
        charge = stoi( args[1] );
    }
    else
    {
        cerr << "Expected form: " << args[0] << " BATTERYPERCENT" << endl;
        return 1;
    }

    // TODO: Set the value of the `graphic` variable based on
    //      the `charge` value.
    if      ( charge >= 90 ) { graphic = "[****]"; }                // SOLUTION
    else if ( charge >= 75 ) { graphic = "[***_]"; }                // SOLUTION
    else if ( charge >= 50 ) { graphic = "[**__]"; }                // SOLUTION
    else if ( charge >= 25 ) { graphic = "[*___]"; }                // SOLUTION
    else                     { graphic = "[____]"; }                // SOLUTION

    cout << graphic << endl;

    return 0;
}

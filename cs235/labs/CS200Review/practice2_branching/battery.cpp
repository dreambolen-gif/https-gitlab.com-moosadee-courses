/**
   Build program:
   g++ battery.cpp -o program.exe

   Run program:
   ./program.exe CHARGE

   This program will display a battery graphic based on
   the amount of charge.

   [****] 90% and above battery
   [***_] 75% - 90% battery
   [**__] 50% - 75% battery
   [*___] 25% - 50% battery
   [____] less than 25% battery
*/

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

    cout << graphic << endl;

    return 0;
}

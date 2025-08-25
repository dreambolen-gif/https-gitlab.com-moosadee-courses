#include <iostream>   // Library that contains `cout` commands
#include <string>     // Library that contains `string` types
using namespace std;  // Using the C++ STanDard libraries

int main( int argCount, char* args[] )
{
    int lowNumber;
    int highNumber;
    int step;
    int counter;

    if ( argCount == 4 )
    {
        lowNumber = stof( args[1] );
        highNumber = stof( args[2] );
        step = stof( args[3] );
    }
    else
    {
        cerr << "Expected form: " << args[0] << " LOW HIGH STEP" << endl;
        return 1;
    }

    cout << endl << "LOW TO HIGH: ";
    // TODO: Implement low to high loop
    for ( int counter = lowNumber;                                  // SOLUTION
          counter <= highNumber;                                    // SOLUTION
          counter += step )                                         // SOLUTION
    {                                                               // SOLUTION
        cout << counter << " ";                                     // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "HIGH TO LOW: ";
    // TODO: Implement high to low loop
    for ( int counter = highNumber;                                 // SOLUTION
          counter >= lowNumber;                                     // SOLUTION
          counter -= step )                                         // SOLUTION
    {                                                               // SOLUTION
        cout << counter << " ";                                     // SOLUTION
    }                                                               // SOLUTION

    // Return 0 means quit program with no errors, in this context.
    cout << endl << endl;
    return 0;
}

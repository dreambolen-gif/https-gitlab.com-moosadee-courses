#include <iostream>
using namespace std;

int main( int argCount, char* args[] )
{
    cout << "-- COUNTING PROGRAM --" << endl;
    if ( argCount < 3 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " low high" << endl;
        return 1;
    }

    int low = stoi( args[1] );
    int high = stoi( args[2] );
    int counter;

    cout << endl << "LOOPING WITH WHILE LOOP:" << endl;
    // TODO: Use a while loop to display numbers from low to high,
    //       going up by 2 each time.
    counter = low;                                             // SOLUTION
    while ( counter <= high )                                  // SOLUTION
    {                                                          // SOLUTION
        cout << counter << " ";                                // SOLUTION
        counter += 2;                                          // SOLUTION
    }                                                          // SOLUTION
    cout << endl;

    cout << endl << "LOOPING WITH FOR LOOP:" << endl;
    // TODO: Use a for loop to display numbers from low to high,
    //       going up by 2 each time.
    for ( counter = low; counter <= high; counter += 2 )       // SOLUTION
    {                                                          // SOLUTION
        cout << counter << " ";                                // SOLUTION
    }                                                          // SOLUTION
    cout << endl;

    cout << endl;
    return 0;
}

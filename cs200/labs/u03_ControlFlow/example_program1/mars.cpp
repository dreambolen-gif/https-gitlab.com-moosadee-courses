#include <iostream>
using namespace std;

/** mars sim program
    argument 1: food
    argument 2: oxygen
    argument 3: people
*/
int main( int argCount, char* args[] )
{
    cout << endl << "-- MARS SIMULATOR PROGRAM -- " << endl;
    // Check to see if program was ran with enough arguments
    if ( argCount < 4 )
    {
        cout << "Not enough arguments! Expected: "
             << args[0] << " FOOD OXYGENTANKS PEOPLE" << endl;
        return 1;
    }

    // Converting arguments to variables
    int food = stoi( args[1] );
    int oxygen = stoi( args[2] );
    int people = stoi( args[3] );

    int days = 0;
    bool viable = true;

    // TODO: Implement simulation loop here.
    while ( viable )                                                // SOLUTION
    {                                                               // SOLUTION
        days++;                                                     // SOLUTION
        cout << "DAY " << days                                      // SOLUTION
             << "\t FOOD: " << food                                 // SOLUTION
             << "\t OXYGEN: " << oxygen                             // SOLUTION
             << "\t PEOPLE: " << people                             // SOLUTION
             << endl;                                               // SOLUTION
        // 1 person breathes 1 oxygen                               // SOLUTION
        oxygen -= people;                                           // SOLUTION
        // 1 person eats 3 food every day                           // SOLUTION
        food -= people * 3;                                         // SOLUTION
        // Check values                                             // SOLUTION
        if ( oxygen <= 0 )                                          // SOLUTION
        {                                                           // SOLUTION
            cout << "RAN OUT OF OXYGEN!" << endl;                   // SOLUTION
            viable = false;                                         // SOLUTION
        }                                                           // SOLUTION
        if ( food <= 0 )                                            // SOLUTION
        {                                                           // SOLUTION
            cout << "RAN OUT OF FOOD!" << endl;                     // SOLUTION
            viable = false;                                         // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "EXPERIMENT ENDED AFTER " << days << " DAYS" << endl;

    cout << endl;
}

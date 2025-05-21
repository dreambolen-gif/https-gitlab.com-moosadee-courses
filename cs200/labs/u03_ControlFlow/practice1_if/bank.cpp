#include <iostream>
#include <iomanip>
using namespace std;

int main( int argCount, char* args[] )
{
    cout << "-- BANK BALANCE PROGRAM -- " << endl;
    if ( argCount < 3 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " withdraw balance" << endl;
        return 1;
    }

    float withdraw = stof( args[1] );
    float balance = stof( args[2] );
    float remaining = 0;

    cout << fixed << setprecision( 2 ); // USD formatting

    // TODO: Implement withdrawal and balance check
    remaining = balance - withdraw;                                 // SOLUTION
    cout << "Balance: $" << remaining;                              // SOLUTION
    if ( remaining < 0 )                                            // SOLUTION
    {                                                               // SOLUTION
        cout << " (OVERDRAWN)";                                     // SOLUTION
    }                                                               // SOLUTION
    cout << endl;

    cout << endl;
    return 0;
}

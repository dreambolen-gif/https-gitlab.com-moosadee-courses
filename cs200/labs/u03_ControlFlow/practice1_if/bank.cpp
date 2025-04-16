#include <iostream>
#include <iomanip>
using namespace std;

int main( int argCount, char* args[] )
{
    cout << string( 80, '-' ) << endl
         << "-- BANK BALANCE PROGRAM -- " << endl;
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


    cout << endl << "-- GOODBYE! --" << endl;
    return 0;
}

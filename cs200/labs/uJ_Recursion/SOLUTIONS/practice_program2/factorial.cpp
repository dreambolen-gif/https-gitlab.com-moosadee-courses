#include <iostream>
#include <vector>
#include <string>
using namespace std;

int Factorial_Iterative( int n )
{
    int product = n;
    while ( n > 1 )
    {
        n--;
        product *= n;
    }
    return product;
}

int Factorial_Recursive( int n )
{
    // TODO: Write the recursive version of the Factorial function.
    if ( n == 0 ) { return 0; }                                     // SOLUTION
    if ( n == 1 ) { return 1; }                                     // SOLUTION
    return n * Factorial_Recursive( n - 1 );                        // SOLUTION
}

// ------------------------- //
// -- DO NOT CHANGE MAIN! -- //
// ------------------------- //

int main( int argCount, char* args[] )
{
    if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS!" << endl;
        cout << "EXPECTED: " << args[0] << " n" << endl;
        return 1;
    }

    int  n = stoi( args[1] );
    int result = Factorial_Iterative( n );
    cout << "ITERATIVE: " << result << endl;
    result = Factorial_Recursive( n );
    cout << "RECURSIVE: " << result << endl;

    return 0;
}

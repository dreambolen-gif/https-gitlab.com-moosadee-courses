#include <iostream>
#include <string>
using namespace std;

string Alphabet_Iterative( char start, char end )
{
    string str = "";
    for ( start = start; start <= end; start++ )
    {
        str += start;
    }
    return str;
}

string Alphabet_Recursive( char start, char end )
{
    // TODO: Write the recursive version of the Alphabet function.
    if ( start > end ) { return ""; }                               // SOLUTION
    return start + Alphabet_Recursive( start+1, end );              // SOLUTION
}

// ------------------------- //
// -- DO NOT CHANGE MAIN! -- //
// ------------------------- //

int main( int argCount, char* args[] )
{
    if ( argCount < 3 )
    {
        cout << "NOT ENOUGH ARGUMENTS!" << endl;
        cout << "EXPECTED: " << args[0] << " LETTERSTART LETTEREND" << endl;
        return 1;
    }

    char startLetter = args[1][0];
    char endLetter = args[2][0];

    cout << "Start at '" << startLetter
         << "' end at '" << endLetter << "'" << endl;

    string result = Alphabet_Iterative( startLetter, endLetter );
    cout << "ITERATIVE: " << result << endl;
    result = Alphabet_Recursive( startLetter, endLetter );
    cout << "RECURSIVE: " << result << endl;

    return 0;
}

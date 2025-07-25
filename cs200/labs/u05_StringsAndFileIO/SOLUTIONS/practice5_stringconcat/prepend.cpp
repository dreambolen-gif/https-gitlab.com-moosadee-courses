#include <iostream>
#include <fstream>
#include <string>
using namespace std;

/** string replace program
    argument 1: input file
    argument 2: text to prepend to each line
*/
int main( int argCount, char* args[] )
{
    cout << "-- STRING PREPEND PROGRAM --" << endl;
    // Check to see if program was ran with enough arguments
    if ( argCount < 3 ) {
        cout << "Not enough arguments! Expected: "
             << args[0] << " INFILE PREPEND" << endl;
        return 1;
    }

    string input_filename  = string( args[1] );
    string prepend          = string( args[2] );

    ifstream infile( input_filename );

    if ( infile.fail() )
    {
        cout << "Could not find file!" << endl;
        return 2;
    }

    string readline;
    cout << "Reading file [" << input_filename << "] and prepending line \""
         << prepend << "\" to each line" << endl << endl;
    while ( getline( infile, readline ) )
    {
        // TODO: Prepend the string and display the new line.
        readline = prepend + " " + readline;                        // SOLUTION
        cout << readline << endl;                                   // SOLUTION
    }

    return 0;
}

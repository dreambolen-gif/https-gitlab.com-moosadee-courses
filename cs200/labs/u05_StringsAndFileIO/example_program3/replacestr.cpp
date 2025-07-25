#include <iostream>
#include <fstream>
#include <string>
using namespace std;

/** string replace program
    argument 1: input file
    argument 2: search word
    argument 3: replace word
*/
int main( int argCount, char* args[] )
{
    cout << "-- STRING REPLACE PROGRAM --" << endl;
    // Check to see if program was ran with enough arguments
    if ( argCount < 4 ) {
        cout << "Not enough arguments! Expected: "
             << args[0] << " INFILE SEARCH REPLACE" << endl;
        return 1;
    }

    string input_filename  = string( args[1] );
    string findme          = string( args[2] );
    string replacer        = string( args[3] );

    ifstream infile( input_filename );

    if ( infile.fail() )
    {
        cout << "Could not find file!" << endl;
        return 2;
    }

    string readline;
    cout << "Searching for \"" << findme << "\" and replacing with \""
         << replacer << "\" in file [" << input_filename << "]"
         << endl << endl;
    while ( getline( infile, readline ) )
    {
        // TODO: Replace all instances of `findme` with `replacer`.
        while ( readline.find( findme ) != string::npos )           // SOLUTION
        {                                                           // SOLUTION
            // Replace the text                                     // SOLUTION
            int start_pos = readline.find( findme );                // SOLUTION
            int length = findme.size();                             // SOLUTION
            readline = readline.replace( start_pos,                 // SOLUTION
                                         length,                    // SOLUTION
                                         replacer );                // SOLUTION
        }

        // Display the result
        cout << readline << endl;
    }

    return 0;
}

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

/** string replace program
    argument 1: input file 1
    argument 2: input file 2
*/
int main( int argCount, char* args[] )
{
    cout << "-- STRING APPEND PROGRAM --" << endl;
    // Check to see if program was ran with enough arguments
    if ( argCount < 3 ) {
        cout << "Not enough arguments! Expected: "
             << args[0] << " INFILE1 INFILE2" << endl;
        return 1;
    }

    string input_filename1 = string( args[1] );
    string input_filename2 = string( args[2] );

    ifstream infile1( input_filename1 );
    ifstream infile2( input_filename2 );

    if ( infile1.fail() )
    {
        cout << "Could not find file \"" << input_filename1 << "\"!" << endl;
        return 2;
    }

    if ( infile2.fail() )
    {
        cout << "Could not find file \"" << input_filename2 << "\"!" << endl;
        return 3;
    }

    string line1, line2;
    cout << "Comparing file [" << input_filename1 << "] to ["
         << input_filename2 << "]" << endl << endl;

    int total_lines = 0;
    int result;
    while ( getline( infile1, line1 ) )
    {
        getline( infile2, line2 );

        // TODO: Compare the two lines
        result = line1.compare( line2 );                            // SOLUTION

        cout << "LINE " << total_lines << ": "
             << "File 1 " << line1.size() << " characters \t "
             << "File 2 " << line2.size() << " characters \t "
             << "Compare result: " << result << endl;

        total_lines++;
    }

    return 0;
}

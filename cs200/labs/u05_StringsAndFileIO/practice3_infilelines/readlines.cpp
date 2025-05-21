#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

/** read lines program
    argument 1: filename
*/
int main( int argCount, char* args[] )
{
    cout << "-- READ LINES PROGRAM -- " << endl;
    if ( argCount < 2 ) // Check for required arguments
    {
        cout << "Not enough arguments! Expected: "
             << args[0] << " FILENAME" << endl; // Give instructions
        return 1; // Exit early
    }
    cout << fixed << setprecision( 2 );

    // Converting arguments to variables
    string filename = string( args[1] );

    string line;

    ifstream infile; // Creating an input file

    // TODO: Use the infile's open function to open the `filename`.
    infile.open( filename );                                        // SOLUTION

    // TODO: If infile's `fail()` function returns `true` then
    //       display an error message and return 1.
    if ( infile.fail() )                                            // SOLUTION
    {                                                               // SOLUTION
        cout << "ERROR: Could not find \"" << filename              // SOLUTION
             << "\"!" << endl;                                      // SOLUTION
        return 1;                                                   // SOLUTION
    }                                                               // SOLUTION

    // TODO: Read one LINE from `infile` into `line`
    //       using the getline function.
    getline( infile, line );                                        // SOLUTION
    cout << "READ: " << line << endl;

    // TODO: Read one LINE from `infile` into `line`
    getline( infile, line );                                        // SOLUTION
    cout << "READ: " << line << endl;

    // TODO: Read one LINE from `infile` into `line`
    getline( infile, line );                                        // SOLUTION
    cout << "READ: " << line << endl;

    return 0;
}

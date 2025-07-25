#include <iostream>
#include <string>
using namespace std;

/**
*/

int main()
{
    cout << "-- ADDRESS PROGRAM --" << endl;

    string street1, street2, city, state, zipcode;

    // TODO: Have the user enter information for each of the variables.
    //       Use the getline function.

    cout << "Enter street address 1: ";
    // Get input:
    getline( cin, street1 );                                        // SOLUTION

    cout << "Enter street address 2: ";
    // Get input:
    getline( cin, street2 );                                        // SOLUTION

    cout << "Enter city: ";
    // Get input:
    getline( cin, city );                                           // SOLUTION

    cout << "Enter state: ";
    // Get input:
    getline( cin, state );                                          // SOLUTION

    cout << "Enter zipcode: ";
    // Get input:
    getline( cin, zipcode );                                        // SOLUTION

    cout << string( 80, '-' ) << endl;

    cout << street1
         << endl << street2
         << endl << city << ", " << state << " " << zipcode
         << endl;

    return 0;
}

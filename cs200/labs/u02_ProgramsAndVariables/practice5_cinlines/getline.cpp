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

    cout << "Enter street address 2: ";
    // Get input:

    cout << "Enter city: ";
    // Get input:

    cout << "Enter state: ";
    // Get input:

    cout << "Enter zipcode: ";
    // Get input:

    cout << string( 80, '-' ) << endl;

    cout << street1
         << endl << street2
         << endl << city << ", " << state << " " << zipcode
         << endl;

    return 0;
}

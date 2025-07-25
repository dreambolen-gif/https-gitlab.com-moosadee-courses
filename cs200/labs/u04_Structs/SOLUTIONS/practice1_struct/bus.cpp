#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct BusStop
{
    int id;
    string name;
    float lat;
    float lon;
};

int main()
{
    cout << endl << "-- BUS STOP PROGRAM -- " << endl;
    cout << fixed << setprecision( 2 );

    // TODO: Create BusStop variables
    BusStop stop1 = {                                               // SOLUTION
        510192,                                                     // SOLUTION
        "KU LAWRENCE - BECKER DRIVE #375",                          // SOLUTION
        38.945608, -95.262773                                       // SOLUTION
    };                                                              // SOLUTION
    BusStop stop2 = {                                               // SOLUTION
        25053,                                                      // SOLUTION
        "ON TROOST AT 61ST SOUTHBOUND",                             // SOLUTION
        39.016731, -94.574434                                       // SOLUTION
    };                                                              // SOLUTION
    BusStop stop3 = {                                               // SOLUTION
        23515,                                                      // SOLUTION
        "ON 35TH AT CLEVELAND WESTBOUND",                           // SOLUTION
        39.062246, -94.539234                                       // SOLUTION
    };                                                              // SOLUTION

    // Table header:
    cout << left
         << setw( 10 ) << "ID"        << setw( 15 ) << "LATITUDE"
         << setw( 15 ) << "LONGITUDE" << setw( 50 ) << "STOP NAME"
         << endl << string( 80, '-' ) << endl;
    // TODO: Display BusStop variables in table format.
    cout << setw( 10 ) << stop1.id                                  // SOLUTION
         << setw( 15 ) << stop1.lat                                 // SOLUTION
         << setw( 15 ) << stop1.lon                                 // SOLUTION
         << setw( 50 ) << stop1.name                                // SOLUTION
         << endl;                                                   // SOLUTION
    cout << setw( 10 ) << stop2.id                                  // SOLUTION
         << setw( 15 ) << stop2.lat                                 // SOLUTION
         << setw( 15 ) << stop2.lon                                 // SOLUTION
         << setw( 50 ) << stop2.name                                // SOLUTION
         << endl;                                                   // SOLUTION
    cout << setw( 10 ) << stop3.id                                  // SOLUTION
         << setw( 15 ) << stop3.lat                                 // SOLUTION
         << setw( 15 ) << stop3.lon                                 // SOLUTION
         << setw( 50 ) << stop3.name                                // SOLUTION
         << endl;                                                   // SOLUTION

    cout << endl;
}

// PROGRAM: Practice with getting variable sizes

#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "-- TYPE SIZES PROGRAM -- " << endl;
    cout << "integer size:  " << sizeof( int ) << endl;

    // TODO: Use the sizeof(...) function on int, float, double, bool,
    // char, and string
    // Use cout statements to display each type's size.
    cout << "float size:    " << sizeof( float ) << endl;           // SOLUTION
    cout << "double size:   " << sizeof( double ) << endl;          // SOLUTION
    cout << "bool size:     " << sizeof( bool ) << endl;            // SOLUTION
    cout << "char size:     " << sizeof( char ) << endl;            // SOLUTION
    cout << "string size:   " << sizeof( string ) << endl;          // SOLUTION
    cout << endl;

    return 0;
}

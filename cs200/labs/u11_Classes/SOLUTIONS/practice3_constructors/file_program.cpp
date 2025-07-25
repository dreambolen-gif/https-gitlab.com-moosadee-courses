#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

#include "File.h"

int main( int argCount, char* args[] )
{
    if ( argCount != 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS!" << endl;
        cout << "Expected: " << args[0] << " filenumber" << endl;
        cout << "(pass in 1, 2, or 3!)" << endl;
        return 1;
    }

    int selection = stoi( args[1] );

    cout << "FILE MANAGER" << endl;
    cout << "------------" << endl << endl;
    File file1;
    File file2( "Homework.cpp", "int main()\n{\n\treturn 0;\n}" );
    File file3( file2 );

    cout << left;
    cout << setw( 5 ) << "#"
         << setw( 20 ) << "FILENAME"
         << setw( 20 ) << "SIZE"
         << endl;
    cout << setw( 5 ) << "1. "
         << setw( 20 ) << file1.GetName()
         << setw( 20 ) << string( "(" + to_string( file1.GetSize() )
                                  + " Bytes)" ) << endl;
    cout << setw( 5 ) << "2. "
         << setw( 20 ) << file2.GetName()
         << setw( 20 ) << string( "(" + to_string( file2.GetSize() )
                                  + " Bytes)" ) << endl;
    cout << setw( 5 ) << "3. "
         << setw( 20 ) << file3.GetName()
         << setw( 20 ) << string( "(" + to_string( file3.GetSize() )
                                  + " Bytes)" ) << endl;

    cout << endl << "Opening file # " << selection << "..." << endl;

    cout << endl;

    switch( selection )
    {
    case 1: file1.Display(); break;
    case 2: file2.Display(); break;
    case 3: file3.Display(); break;
    default: cout << "Unknown file!" << endl;
    }

    return 0;
}

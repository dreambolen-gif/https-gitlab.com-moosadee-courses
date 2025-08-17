#include <iostream>
#include <fstream>
#include <limits>
#include <vector>
#include <string>
using namespace std;

int BinarySearch_GetFirstFoundIndex(
    const vector<string>& data, string findme )
{
    // TODO: Implement binary search

    // Not found
    return numeric_limits<int>::max(); // return an invalid index
}

// DO NOT EDIT BELOW THIS LINE!

int main( int argCount, char* args[] )
{
    if ( argCount < 2 )
    {
        cout << "EXPECTED: "
             << args[0] << " findme term1 term2 term3 ..." << endl;
        return 1;
    }

    string findme = string( args[1] );
    vector<string> terms;
    for ( int i = 2; i < argCount; i++ )
    {
        terms.push_back( string( args[i] ) );
    }

    int match = BinarySearch_GetFirstFoundIndex( terms, findme );

    if ( match == numeric_limits<int>::max() )
    {
        cout << "NOT FOUND" << endl;
    }
    else
    {
        cout << "Found at index " << match << ": " << terms[match] << endl;
    }

    return 0;
}

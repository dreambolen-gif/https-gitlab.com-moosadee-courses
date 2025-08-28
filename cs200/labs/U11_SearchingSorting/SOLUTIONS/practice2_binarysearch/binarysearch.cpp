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
    int left = 0;                                                   // SOLUTION
    int right = data.size()-1;                                      // SOLUTION
    while ( left <= right )                                         // SOLUTION
    {                                                               // SOLUTION
        int mid = int( ( left + right ) / 2 );                      // SOLUTION
        if ( data[mid] < findme )                                   // SOLUTION
        {                                                           // SOLUTION
            left = mid + 1;                                         // SOLUTION
        }                                                           // SOLUTION
        else if ( data[mid] > findme )                              // SOLUTION
        {                                                           // SOLUTION
            right = mid - 1;                                        // SOLUTION
        }                                                           // SOLUTION
        else                                                        // SOLUTION
        {                                                           // SOLUTION
            return mid;                                             // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION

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

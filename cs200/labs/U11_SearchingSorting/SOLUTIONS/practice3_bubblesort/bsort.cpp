#include <algorithm>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

void BubbleSort( vector<string> &data )
{
    // TODO: Implement bubble sort
    for ( size_t i = 0; i < data.size() - 1; i++ )                  // SOLUTION
    {                                                               // SOLUTION
        for ( size_t j = 0; j < data.size() - i - 1; j++ )          // SOLUTION
        {                                                           // SOLUTION
            if ( data[j] > data[j+1] )                              // SOLUTION
            {                                                       // SOLUTION
                swap( data[j], data[j+1] );                         // SOLUTION
            }                                                       // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
}

// DO NOT EDIT BELOW THIS LINE!

int main( int argCount, char* args[] )
{
    if ( argCount < 2 )
    {
        cout << "EXPECTED: "
             << args[0] << " term1 term2 term3 ..." << endl;
        return 1;
    }

    string findme = string( args[1] );
    vector<string> terms;
    for ( int i = 1; i < argCount; i++ )
    {
        terms.push_back( string( args[i] ) );
    }

    cout << "Before sort:" << endl;
    for ( size_t i = 0; i < terms.size(); i++ )
    {
        cout << i << " = " << terms[i] << "\t";
    }
    cout << endl << endl;

    BubbleSort( terms );

    cout << "After sort:" << endl;
    for ( size_t i = 0; i < terms.size(); i++ )
    {
        cout << i << " = " << terms[i] << "\t";
    }
    cout << endl << endl;

    for ( string item : terms )
    {
        cout << item;
    }
    cout << endl << endl;

    return 0;
}

#include <algorithm>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

void SelectionSort( vector<string>& data )
{
    // TODO: Implement selection sort
    for ( size_t i = 0; i < data.size() - 1; i++)                   // SOLUTION
    {                                                               // SOLUTION
        size_t minIndex = i;                                        // SOLUTION
                                                                    // SOLUTION
        for ( size_t j = i + 1; j < data.size(); j++ )              // SOLUTION
        {                                                           // SOLUTION
            if ( data[j] < data[minIndex] )                         // SOLUTION
            {                                                       // SOLUTION
                minIndex = j;                                       // SOLUTION
            }                                                       // SOLUTION
        }                                                           // SOLUTION
                                                                    // SOLUTION
        if ( minIndex != i )                                        // SOLUTION
        {                                                           // SOLUTION
            swap( data[i], data[minIndex] );                        // SOLUTION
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

    SelectionSort( terms );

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

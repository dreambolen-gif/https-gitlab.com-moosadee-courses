#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<size_t> LinearSearch_PartialMatch( const vector<string>& data, string findme )
{
    vector<size_t> indices;
    // TODO: Implement linear search; store matches in the
    //       `indices` vector instead of returning the index right away.
    for ( size_t i = 0; i < data.size(); i++ )                      // SOLUTION
    {                                                               // SOLUTION
        if ( data[i].find( findme ) != string::npos )               // SOLUTION
        {                                                           // SOLUTION
            indices.push_back( i );                                 // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
    return indices; // Return all matching indices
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

    vector<size_t> matches = LinearSearch_PartialMatch( terms, findme );

    cout << matches.size() << " MATCHES" << endl;
    for ( size_t index : matches )
    {
        cout << index << ": " << terms[index] << endl;
    }

    return 0;
}

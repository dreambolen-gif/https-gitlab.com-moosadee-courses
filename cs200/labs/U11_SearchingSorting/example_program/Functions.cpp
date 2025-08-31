#include <algorithm>
#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

#include "Functions.h"

// Reads each line from the infile and pushes it into the vector.
void LoadFile( ifstream& infile, vector<string>& plants )
{
    string buffer;
    while ( getline( infile, buffer ) )                             // SOLUTION
    {                                                               // SOLUTION
        plants.push_back( buffer );                                 // SOLUTION
    }                                                               // SOLUTION
}

// Prompts the user with the message provided and handles getting a line of
// input from the keyboard, returning the user's input.
string GetUserInput( string message )
{
    string input;
    cout << message << endl;                                        // SOLUTION
    cout << ">> ";                                                  // SOLUTION
    getline( cin, input );                                          // SOLUTION
    return input;
}

// Displays the each element's index and value from the vector.
void Display( const vector<string>& data )
{
    for ( size_t i = 0; i < data.size(); i++ )                      // SOLUTION
    {                                                               // SOLUTION
        cout << i << ". " << data[i] << endl;                       // SOLUTION
    }                                                               // SOLUTION
}

// This function returns the index of the first match found,
// or max int if not found.
int Search( const vector<string>& data, string findme )
{
    // TODO: Implement one of the search algorithms here.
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

// Sorts the data in the vector.
void Sort( vector<string>& data )
{
    // TODO: Implement one of the sorting algorithms here.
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


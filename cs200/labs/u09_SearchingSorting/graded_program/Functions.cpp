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
}

// Prompts the user with the message provided and handles getting a line of
// input from the keyboard, returning the user's input.
string GetUserInput( string message )
{
    string input;
    return input;
}

// Displays the each element's index and value from the vector.
void Display( const vector<string>& data )
{
}

// Sorts the data in the vector.
void Sort( vector<string>& data )
{
    // TODO: Implement one of the sorting algorithms here.
}

// This function returns the index of the first match found,
// or max int if not found.
int Search( const vector<string>& data, string findme )
{
    // TODO: Implement one of the search algorithms here.

    // Not found
    return numeric_limits<int>::max(); // return an invalid index
}

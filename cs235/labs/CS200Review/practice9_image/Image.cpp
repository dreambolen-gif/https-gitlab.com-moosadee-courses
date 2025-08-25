#include "Image.h"

#include <iostream>
#include <fstream>
using namespace std;

//! Attempts to load the filename given
bool Image::Load( string new_filename )
{
    ifstream input;         // Input file stream
    string line;            // Variable to store lines read in
                            // from the text file

    // TODO: Set the `m_filename` member variable to the
    //       `new_filename` parameter's value.

    // TODO: Use `input`'s open function and pass in the `m_filename`.

    // TODO: If `input.fail()` is true then display an
    //       error (couldn't find file) and return.

    // TODO: WHILE we are able to load a line from `input` to
    //       `line` using getline. Within the loop, use `m_pixelrows`'s
    //       push_back function, passing in the `line` we read.

    cout << "Loading file \"" << m_filename << "\" successful." << endl;
    return true;
}

//! Draws the rows/columns of pixels to the screen
void Image::Draw()
{
    cout << endl;

    // TODO: Use a for loop to iterate over all the rows within the
    //       `m_pixelrows` member vector.
    //       Create an INTERNAL for loop that iterates over all the
    //       characters in the `m_pixelrows[row]` string.
    //       Within the internal for loop, call the DrawPixel function,
    //       passing in the current pixel `m_pixelrows[row][col]`.
    //       When the INTERNAL loop is over (but still inside the OUTER
    //       loop), use `cout << CLEAR << endl;` to end the line of pixels.
}

//! Returns the filename member variable. const because we don't
//  want it to be able to modify any class member variables.
string Image::GetFilename() const
{
    // TODO: Return the corresponding member variable.

    // TODO: TEMPORARY ITEM! REMOVE THIS LINE ONCE
    // YOU'VE IMPLEMENTED THIS FUNCTION!!
    return "XYZ"; // <--
}

/* COLOR CODES:

   | code value | execute            |     MAKE SURE YOU DON'T PUT
   |------------|--------------------|     DOUBLE QUOTES AROUND THE
   | ' '        | `cout << CLEAR;`   |     COLOR VALUES! THESE ARE
   | 'K'        | `cout << BLACK;`   |     MACROS THAT MAP TO TERMINAL
   | 'R'        | `cout << RED;`     |     COLOR VALUES!
   | 'G'        | `cout << GREEN;`   |
   | 'Y'        | `cout << YELLOW;`  |     REMEMBER THAT code IS A CHAR
   | 'B'        | `cout << BLUE;`    |     AND SHOULD USE SINGLE QUOTES
   | 'M'        | `cout << MAGENTA;` |     FOR CHAR LITERALS.
   | 'C'        | `cout << CYAN;`    |
   | 'W'        | `cout << WHITE;`   |
*/

void Image::DrawPixel( char code ) const
{
    // TODO: Based on the `code` passed in, cout the corresponding COLOR code.

    cout << code; // DO NOT REMOVE THIS LINE!
}

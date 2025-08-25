#include <iostream>
#include <string>
/**
   Build program:
   g++ *.cpp -o program.exe

   Run program:
   ./program.exe FILE

   This program will attempt to open the filename provided.
   If the file isn't found then the input will fail - display
   an error and exit with a return code.

   If the file loading is successful, then use a string called
   buffer and the getline function to keep loading in lines
   from the file via a while loop.
   Display what was loaded into the buffer and append each read line
   to the loadedText string.

   After the loop is over, close the file.
   The user will enter a new line of text to append to the file.

   Afterwards, open the same file for output.
   Write the loadedText string out to the file, then close the
   file again.
*/

#include <fstream>
using namespace std;

int main( int argCount, char* args[] )
{
    string filepath = "";
    string buffer = "";
    string loadedText = "";
    string userText = "";
    ifstream input;
    ofstream output;

    if ( argCount == 2 )
    {
        filepath = string( args[1] );
    }
    else
    {
        cerr << "Expected form: " << args[0] << " FILE" << endl;
        return 1;
    }

    // TODO: Given the `input` ifstream, open the `filepath` given.

    // TODO: If the input fails then display an error message and
    //       return with an error code like 2.

    // TODO: Read one line of the file at a time into the `buffer`
    //       variable, use a while loop and getline.
    // TODO: Within the while loop, add the `buffer` plus a newline
    //       "\n" onto the `loadedText` variable.
    // TODO: Also within the while loop, cout the current value
    //       of the `buffer`.

    // TODO: Close the `input` file.

    cout << endl << "Enter a new line to add: ";
    getline( cin, userText );
    loadedText += userText;

    // TODO: Given the `output` ofstream, open the `filepath` given.

    // TODO: Output the `loadedText` into the `output` file.

    // TODO: Close the `output` file.

    cout << filepath << " updated." << endl;

    return 0;
}/

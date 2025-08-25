#include <iostream>
#include <string>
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
    input.open( filepath );                                        // SOLUTION

    // TODO: If the input fails then display an error message and
    //       return with an error code like 2.
    if ( input.fail() )                                             // SOLUTION
    {                                                               // SOLUTION
        cerr << "Could not find file \"" << filepath                // SOLUTION
             << "\"" << endl;                                       // SOLUTION
        return 2;                                                   // SOLUTION
    }                                                               // SOLUTION

    // TODO: Read one line of the file at a time into the `buffer`
    //       variable, use a while loop and getline.
    // TODO: Within the while loop, add the `buffer` plus a newline
    //       "\n" onto the `loadedText` variable.
    // TODO: Also within the while loop, cout the current value
    //       of the `buffer`.
    while ( getline( input, buffer ) )                              // SOLUTION
    {                                                               // SOLUTION
        loadedText += buffer + "\n";                                // SOLUTION
        cout << "LOADED: " << buffer << endl;                       // SOLUTION
    }                                                               // SOLUTION

    // TODO: Close the `input` file.
    input.close();                                                  // SOLUTION

    cout << endl << "Enter a new line to add: ";
    getline( cin, userText );
    loadedText += userText;

    // TODO: Given the `output` ofstream, open the `filepath` given.
    output.open( filepath );                                        // SOLUTION

    // TODO: Output the `loadedText` into the `output` file.
    output << loadedText << endl;                                   // SOLUTION

    // TODO: Close the `output` file.
    output.close();                                                 // SOLUTION

    cout << filepath << " updated." << endl;

    return 0;
}/

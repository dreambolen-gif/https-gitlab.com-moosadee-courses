/**
   Build program:
   g++ welcome.cpp -o program.exe

   Run program:
   ./program.exe NAME SEMESTER YEAR

   This program will display a welcome message based on the
   name, semester, and year passed in.
*/

#include <iostream>   // Library that contains `cout`, `cin` commands
#include <string>     // Library that contains `string` types
using namespace std;  // Using the C++ STanDard libraries

void Test_Program();

int main( int argCount, char* args[] )
{
    // Variable declarations
    string name = "NOTSET";
    string semester = "NOTSET";
    int year = 2024;

    // Check if there are enough input arguments
    if ( argCount == 4 )
    {
        name = string( args[1] );
        semester = string( args[2] );
        year = stoi( args[3] );
    }
    else
    {
        cerr << "Expected form: " << args[0] << " NAME SEMESTER YEAR" << endl;
        return 1;
    }

    // TODO: Display "Welcome to SEMESTER YEAR semester, NAME!"
    //       (but with the variables from the arguments)


    // TODO: Prompt the user to enter the year, name, and
    //       semester using cin and getline statements.


    // TODO: Display the "Welcome to..." message again
    //       with the updated information

    // Return 0 means quit program with no errors, in this context.
    return 0;
}

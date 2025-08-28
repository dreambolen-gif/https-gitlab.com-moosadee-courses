#include <iostream>
using namespace std;

#include "Functions.h"

int main( int argCount, char* args[] )
{
    int action = 0;

    if ( argCount == 1 )
    {
        // Manual run mode
        std::cout << "1. Run AUTOMATED TESTS" << std::endl;
        std::cout << "2. Run PROGRAMS" << std::endl;
        std::cout << ">> ";
        std::cin >> action;
    }
    else
    {
        if ( args[2] == "test" )    { action = 1; }
        else                        { action = 2; }
    }

    switch( action )
    {
        case 1: Tester(); break;
        case 2: Program(); break;
    }

    return 0;
}


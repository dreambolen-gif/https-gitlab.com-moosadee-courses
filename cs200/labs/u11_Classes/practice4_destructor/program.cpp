#include <iostream>
using namespace std;

#include "SmartFile.h"

int main()
{
    SmartFile smfile( "notes.txt" );
    smfile.Write( "Hello world!" );
    smfile.Write( "Goodbye!" );
    return 0;
}

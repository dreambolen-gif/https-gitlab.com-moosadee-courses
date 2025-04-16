#include <iomanip>
#include <iostream>
using namespace std;

int main(int argCount, char *args[])
{
    cout << string( 80, '-' ) << endl
         << "-- NEGATIVITY DETECTOR -- " << endl;
    if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " number" << endl;
        return 1;
    }

    float number = stof(args[1]);

    // TODO: Implement negative check

    
    cout << endl << "-- GOODBYE! --" << endl;
    return 0;
}

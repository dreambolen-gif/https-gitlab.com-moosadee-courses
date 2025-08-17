#include <iomanip>
#include <iostream>
using namespace std;

int main(int argCount, char *args[])
{
    cout << "-- NEGATIVITY DETECTOR -- " << endl;
    if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " number" << endl;
        return 1;
    }

    float number = stof(args[1]);

    cout << number << " is ";
    // TODO: Implement negative check

    cout << endl;
    return 0;
}

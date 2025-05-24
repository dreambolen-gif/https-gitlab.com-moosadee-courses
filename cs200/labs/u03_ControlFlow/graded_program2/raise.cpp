#include <iostream>
#include <iomanip>
using namespace std;

/** raise program
    argument 1: base salary
    argument 2: raise % per year
    argument 3: total amount of years
*/
int main( int argCount, char* args[] )
{
    cout << "-- RAISE CALCULATOR --" << endl;
    // Check to see if progrma was ran with enough arguments
    if ( argCount < 4 ) {
        cout << "Not enough arguments! Expected: "
             << args[0] << " SALARY RAISEPERCENT YEARS" << endl;
        return 1;
    }
    cout << fixed << setprecision( 2 );

    float base_salary = stof( args[1] );
    float raise       = stof( args[2] ) / 100;
    int   years       = stoi( args[3] );

    cout << "STARTING SALARY: $" << base_salary << endl;
    cout << "RAISE:           %" << (raise * 100) << endl;
    cout << endl;

    float current_salary = base_salary;

    // TODO: Implement salary increase calculation using a loop.


    return 0;
}

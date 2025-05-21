#include <iostream>
#include <iomanip>
using namespace std;

int main( int argCount, char* args[] )
{
    cout << "-- SHOP DISCOUNT PROGRAM -- " << endl;
    if ( argCount < 3 )
    {
        cout << "Not enough arguments! Expected: "
             << args[0] << " price ismember " << endl;
        cout << " ismember should be y or n." << endl;
        return 1;
    }
    cout << fixed << setprecision( 2 ); // Format for USD

    // Converting arguments to variables
    float price    = stof( args[1] );
    char member = args[2][0];

    float discount = 0;
    float dollarsOff = 0;
    float finalPrice = 0;

    // TODO: Implement member discount check.
    if ( member )                                                   // SOLUTION
    {                                                               // SOLUTION
        if ( price > 100 )                                          // SOLUTION
        {                                                           // SOLUTION
           cout << "MEMBER DISCOUNT,"                               // SOLUTION
                 << "PURCHASE OVER $100: 15% OFF!" << endl;         // SOLUTION
            discount = 0.15;                                        // SOLUTION
        }                                                           // SOLUTION
        else                                                        // SOLUTION
        {                                                           // SOLUTION
            cout << "MEMBER DISCOUNT: 10% OFF!" << endl;            // SOLUTION
            discount = 0.10;                                        // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
    dollarsOff = price * discount;                                  // SOLUTION
    finalPrice = price - dollarsOff;                                // SOLUTION

    cout << "You will pay: $" << finalPrice << endl;

    cout << endl;
    return 0;
}

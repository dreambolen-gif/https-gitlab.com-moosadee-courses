#include <iostream>
#include <string>
using namespace std;

/**
   CalculatePricePlusTax function
   NO input parameters / YES output return
   @param   original_price    The original price of an item (before tax)
   @param   tax_percent       The tax rate, in % form
   @return  float             The new price after tax is applied
   Calculates the price plus the additional price to due tax and returns the value.
*/
// TODO: Define the CalculatePricePlusTax function here
float CalculatePricePlusTax( float original_price,                  // SOLUTION
                             float tax_percent )                    // SOLUTION
{                                                                   // SOLUTION
    float tax_decimal = tax_percent / 100;                          // SOLUTION
    float new_price = original_price                                // SOLUTION
        + ( tax_decimal * original_price );                         // SOLUTION
    return new_price;                                               // SOLUTION
}                                                                   // SOLUTION

int main( int argCount, char* args[] )
{
    float price, tax, updatedPrice;

    if ( argCount == 3 )
    {
        price = stof( args[1] );
        tax = stof( args[2] );
    }
    else
    {
        cerr << "Expected form: " << args[0] << " PRICE TAXPERCENT" << endl;
        return 1;
    }

    // TODO: Call the CalculatePricePlusTax function and store its
    //       return result in a variable
    updatedPrice = CalculatePricePlusTax( price, tax );             // SOLUTION

    cout << "Original price: $" << price << endl;
    cout << "Sales tax:      %" << tax << endl;
    cout << "Updated price:  $" << updatedPrice << endl;

    return 0;
}

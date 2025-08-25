/**
   Build program:
   g++ *.cpp -o program.exe

   Run program:
   ./program.exe PRICE TAXPERCENT

   Write a function called CalculatePricePlusTax,
   which takes in the original price and tax percent.
   Its output will be the adjusted price, adding in the tax.

   Within main(), call the CalculatePricePlusTax function,
   store its result, and then display the result to the screen.
*/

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

    cout << "Original price: $" << price << endl;
    cout << "Sales tax:      %" << tax << endl;
    cout << "Updated price:  $" << updatedPrice << endl;

    return 0;
}

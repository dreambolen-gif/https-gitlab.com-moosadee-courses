#include <iostream>
#include <string>
using namespace std;

/**
   CalculatePricePlusTax function
   NO input parameters / YES output return
   @param   original_price    The original price of an item (before tax)
   @param   tax_percent       The tax rate, in % form
   @return  float             The new price after tax is applied
   Calculates the price plus the additional price to due tax and returns
   the value.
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

int main()
{
    float price, tax, updated_price;

    cout << "Enter price: $";
    cin >> price;
    cout << "Enter tax: %";
    cin >> tax;

    // TODO: Call the GetPricePlusTax function,
    updated_price = CalculatePricePlusTax( price, tax );            // SOLUTION

    cout << "Updated price: $" << updated_price << endl;

    return 0;
}

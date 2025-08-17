#include <iostream>
#include <string>
using namespace std;

/**
   GetTaxPercent function
   NO input parameters / YES output return
   @return   The tax percent is returned.
   The tax rate is 9.61.
*/
// TODO: Define the GetTaxPercent function here
float GetTaxPercent()                                               // SOLUTION
{                                                                   // SOLUTION
    return 9.61;                                                    // SOLUTION
}                                                                   // SOLUTION

int main()
{
    float taxRate;

    // TODO: Call the GetTaxPercent function
    taxRate = GetTaxPercent();                                      // SOLUTION

    cout << "Tax rate is: " << taxRate;

    return 0;
}

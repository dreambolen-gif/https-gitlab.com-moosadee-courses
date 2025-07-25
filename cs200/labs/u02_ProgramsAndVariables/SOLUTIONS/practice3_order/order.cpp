#include <iostream>   // Console input and output
#include <iomanip>    // Special output formatting
#include <string>     // String data type
using namespace std;  // Using the STanDard C++ library

/** greetings program
    argument 1: food name
    argument 2: price
    argument 3: quantity to order
*/
int main( int argCount, char* args[] )
{
    cout << "-- ORDER PROGRAM --" << endl;
    // Check to see if program was ran with enough arguments
    if ( argCount < 4 ) { cout << "Not enough arguments! Expected: "
                               << args[0] << " FOOD PRICE AMOUNT"
                               << endl;
        return 1;
    }
    cout << fixed << setprecision( 2 ); // Set up for USD formatting

    // Converting arguments to variables
    string food = string( args[1] );
    float price = stof( args[2] );
    int amount = stoi( args[3] );
    float total_cost = 0;

    // TODO: Calculate the total price of the order by multiplying
    //       `price` and `amount` then display the food, price,
    //       amount, and total price.

    total_cost = price * amount;                                    // SOLUTION
    cout << "Ordering " << amount << " of " << food << " at $"      // SOLUTION
         << price << endl;                                          // SOLUTION

    cout << "Total price: $" << total_cost << endl;

    return 0;
}

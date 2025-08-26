/**
   Build program:
   g++ *.h *.cpp -o program.exe

   Run program:
   ./program.exe


Within the Products.h file there are three structs declared:
=FoodProduct=, =SongProduct=, and =BookProduct=. They have some variables in
common, but other variables that are not shared:

|             | name | price | quantity | calories | minutes | author | year |
|-------------+------+-------+----------+----------+---------+--------+------|
| FoodProduct | y    | y     | y        | y        |         |        |      |
| SongProduct | y    | y     | y        |          | y       |        |      |
| BookProduct | y    | y     | y        |          |         | y      | y    |

Each struct also contains *Constructors*, a `Setup` function, and a
`Display` function.

Within *Functions.h* you'll implement two templated functions:


A. float TotalValue( vector<T>& arr )

This function will iterate through all of the elements of =arr= and add
the worth of each item (=price=) multiplied by the amount of that item
in stock (=quantity=). At the end of the function return the sum.


B. void Display( const vector<T>& arr )

Within this function, use a loop to iterate over all of the elements
of =arr= and call each item's `Display()` function.


Updates to `main()`

Within main, do the following:

1. Create vectors and initialize data:
   - Create a vector of FoodProduct, a vector of SongProduct,
   and a vector of BookProduct.
   - Initialize each one with at least 2 products each.
2. Call the =TotalValue= function on each of your 3 vectors, displaying
   the result for each one.
3. After the table header given later in `main()`, call the `Display` function
   on each of the three vectors.
 */

#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

#include "Functions.h"
#include "Products.h"

int main()
{
    cout << left << fixed << setprecision( 2 ); // Sets up formatting

    // TODO: Create a vector of FoodProduct,
    //       initialize with at least 2 FoodProducts
    // TODO: Create a vector of SongProduct,
    //       initialize with at least 2 SongProduct
    // TODO: Create a vector of BookProduct,
    //       initialize with at least 2 BookProduct


    // TODO: Call TotalValue for foods, display the result.
    // TODO: Call TotalValue for songs, display the result.
    // TODO: Call TotalValue for books, display the result.

    cout << "Total food value: $" << foodValue << endl;
    cout << "Total song value: $" << songValue << endl;
    cout << "Total book value: $" << bookValue << endl;

    // Table header
    cout << endl;
    cout
        << setw( 20 ) << "NAME"
        << setw( 10 ) << "PRICE"
        << setw( 10 ) << "QUANTITY"
        << setw( 10 ) << "*CALORIES"
        << setw( 10 ) << "*MINUTES"
        << setw( 10 ) << "*AUTHOR"
        << setw( 10 ) << "*YEAR"
        << endl << string( 80, '-' ) << endl;

    // TODO: Call Display on foods.
    // TODO: Call Display on songs.
    // TODO: Call Display on books.

    return 0;
}

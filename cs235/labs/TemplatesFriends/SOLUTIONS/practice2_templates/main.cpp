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

    vector<FoodProduct> foods = {                                   // SOLUTION
        FoodProduct( "Bean Burrito", 2.49, 200, 10 ),               // SOLUTION
        FoodProduct( "Cheeseburger", 4.99, 400, 5 ),                // SOLUTION
        FoodProduct( "Parfait", 1.19, 100, 10 )                     // SOLUTION
    };                                                              // SOLUTION
    vector<SongProduct> songs = {                                   // SOLUTION
        SongProduct( "Wonderwall", 1.99, 3, 2 ),                    // SOLUTION
        SongProduct( "Freebird", 2.49, 9, 5 )                       // SOLUTION
    };                                                              // SOLUTION
    vector<BookProduct> books = {                                   // SOLUTION
        BookProduct( "Dawn", "Butler", 15.99, 1987, 5 ),            // SOLUTION
        BookProduct( "Sabriel", "Nix", 7.99, 1995, 7 ),             // SOLUTION
        BookProduct( "Frankenstein", "Shelley", 1.99, 1818, 20 )    // SOLUTION
    };                                                              // SOLUTION

    // TODO: Call TotalValue for foods, display the result.
    // TODO: Call TotalValue for songs, display the result.
    // TODO: Call TotalValue for books, display the result.
    float foodValue = TotalValue( foods );                          // SOLUTION
    float songValue = TotalValue( songs );                          // SOLUTION
    float bookValue = TotalValue( books );                          // SOLUTION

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
    Display( foods );                                               // SOLUTION
    Display( songs );                                               // SOLUTION
    Display( books );                                               // SOLUTION

    return 0;
}

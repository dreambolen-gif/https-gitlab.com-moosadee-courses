#include "ProductManager.h"

#include <iostream>
#include <iomanip>
using namespace std;

void ProductManager::AddProduct( GenericProduct newProduct )
{
    m_genericProducts.push_back( newProduct );
}

void ProductManager::AddProduct( FoodProduct newProduct )
{
    m_foodProducts.push_back( newProduct );
}

// TODO: Implement the AddProduct function for Movies.
void ProductManager::AddProduct( MovieProduct newProduct )          // SOLUTION
{                                                                   // SOLUTION
    m_movieProducts.push_back( newProduct );                        // SOLUTION
}                                                                   // SOLUTION

void ProductManager::DisplayAllProducts() const
{
    cout << left << setprecision( 2 ) << fixed;
    cout << setw( 15 ) << "TYPE"
         << setw( 15 ) << "NAME"
         << setw( 10 ) << "PRICE"
         << setw( 10 ) << "CALORIES"
         << setw( 10 ) << "BRAND"
         << setw( 10 ) << "YEAR"
         << setw( 10 ) << "RATING"
         << endl << string( 80, '-' ) << endl;

    for ( auto& product : m_genericProducts )
    {
        cout << setw( 15 ) << "GENERIC"
             << setw( 15 ) << product.GetName()
             << setw( 10 ) << product.GetPrice()
             << setw( 10 ) << ""
             << setw( 10 ) << ""
             << setw( 10 ) << ""
             << setw( 10 ) << ""
             << endl;
    }

    for ( auto& product : m_foodProducts )
    {
        cout << setw( 15 ) << "FOOD"
             << setw( 15 ) << product.GetName()
             << setw( 10 ) << product.GetPrice()
             << setw( 10 ) << product.GetCalories()
             << setw( 10 ) << product.GetBrand()
             << setw( 10 ) << ""
             << setw( 10 ) << ""
             << endl;
    }

    // TODO: Iterate over the movie products and display their info.
    for ( auto& product : m_movieProducts )                         // SOLUTION
    {                                                               // SOLUTION
        cout << setw( 15 ) << "MOVIE"                               // SOLUTION
             << setw( 15 ) << product.GetName()                     // SOLUTION
             << setw( 10 ) << product.GetPrice()                    // SOLUTION
             << setw( 10 ) << ""                                    // SOLUTION
             << setw( 10 ) << ""                                    // SOLUTION
             << setw( 10 ) << product.GetYear()                     // SOLUTION
             << setw( 10 ) << product.GetRating()                   // SOLUTION
             << endl;                                               // SOLUTION
    }                                                               // SOLUTION
}

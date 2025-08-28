#include "ProductManager.h"

#include <iostream>
#include <iomanip>
using namespace std;

// TODO: Initialize the static products member
vector<Product> ProductManager::products;                              // SOLUTION

// TODO: Implement the functions
void ProductManager::AddProduct( Product new_product )                 // SOLUTION
{                                                                      // SOLUTION
    products.push_back( new_product );                                 // SOLUTION
}                                                                      // SOLUTION
                                                                       // SOLUTION
void ProductManager::AddProduct( string name, float price, int year )  // SOLUTION
{                                                                      // SOLUTION
    products.push_back( Product( name, price, year ) );                // SOLUTION
}                                                                      // SOLUTION
                                                                       // SOLUTION
void ProductManager::Display()                                         // SOLUTION
{                                                                      // SOLUTION
    cout << left << fixed << setprecision(2);                          // SOLUTION
    cout << setw( 5 ) << "ID"                                          // SOLUTION
         << setw( 20 ) << "NAME"                                       // SOLUTION
         << setw( 10 ) << "PRICE"                                      // SOLUTION
         << setw( 10 ) << "YEAR"                                       // SOLUTION
         << endl;                                                      // SOLUTION
    cout << string( 80, '-' ) << endl;                                 // SOLUTION
                                                                       // SOLUTION
    for ( size_t i = 0; i < products.size(); i++ )                     // SOLUTION
    {                                                                  // SOLUTION
        cout << setw( 5 ) << i                                         // SOLUTION
             << setw( 20 ) << products[i].name                         // SOLUTION
             << setw( 10 ) << products[i].price                        // SOLUTION
             << setw( 10 ) << products[i].year                         // SOLUTION
             << endl;                                                  // SOLUTION
    }                                                                  // SOLUTION
}                                                                      // SOLUTION

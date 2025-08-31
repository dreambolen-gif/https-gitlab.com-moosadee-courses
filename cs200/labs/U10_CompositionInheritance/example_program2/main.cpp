#include "ProductFamily.h"
#include "FunctionTester.h"

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <fstream>
#include <string>
#include <ctime>
using namespace std;

#include "ProductManager.h"

int main( int argCount, char* args[] )
{
    cout << "-- PRODUCT MANAGER -- " << endl << endl;
    // ARGUMENT CHECK:
    if ( argCount == 2 && string( args[1] ) == "test" )
    {
        cout << "Run tester..." << endl;
        FunctionTester tester; tester.RunAll();
        return 0;
    }

    ProductManager manager;
    manager.AddProduct( GenericProduct( "Ballpoint Pen", 1.25 ) );
    manager.AddProduct( GenericProduct( "Notebook", 2.50 ) );

    manager.AddProduct( FoodProduct( "Burrito", 2.59, 300, "Yum!" ) );
    manager.AddProduct( FoodProduct( "Chicken",  5.79, 600, "Yum!" ) );

    // TODO: Add a couple of movie products
    manager.AddProduct( MovieProduct( "Bambi", 29.99, "G", 1942 ) );         // SOLUTION
    manager.AddProduct( MovieProduct( "The Matrix", 29.99, "R", 1999 ) );    // SOLUTION

    manager.DisplayAllProducts();

    cout << endl;
    return 0;
}

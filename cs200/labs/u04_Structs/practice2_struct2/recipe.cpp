#include <iostream>
#include <iomanip>
using namespace std;

struct Ingredient
{
    string name;
    float amount;
    string unit;
};

struct Recipe
{
    string name;

    Ingredient ing1;
    Ingredient ing2;
    Ingredient ing3;
};

int main( int argCount, char* args[] )
{
    cout << endl << "-- COOKIE PROGRAM -- " << endl;
    // Check to see if program was ran with enough arguments
    if ( argCount < 2 ) { cout << "Not enough arguments!"
        << "Expected: " << args[0] << " batches" << endl; return 1; }

    float batches = stof( args[1] );
    cout << fixed << setprecision( 2 );

    // TODO: Declare a Recipe variable, then set up its member variables.
    Recipe recipe;                                                  // SOLUTION
    recipe.name = "Peanut butter cookies";                          // SOLUTION

    recipe.ing1.name = "peanut butter";                             // SOLUTION
    recipe.ing1.amount = 1;                                         // SOLUTION
    recipe.ing1.unit = "cups";                                      // SOLUTION

    recipe.ing2.name = "sugar";                                     // SOLUTION
    recipe.ing2.amount = 0.5;                                       // SOLUTION
    recipe.ing2.unit = "cups";                                      // SOLUTION

    recipe.ing3.name = "egg";                                       // SOLUTION
    recipe.ing3.amount = 1;                                         // SOLUTION
    recipe.ing3.unit = "total";                                     // SOLUTION

    // TODO: Display the recipe's name and all of its ingredients.
    cout << "RECIPE: " << recipe.name << endl << endl;              // SOLUTION
    cout << "INGREDIENTS (" << batches << " batches)" << endl;      // SOLUTION
    cout << "1. " << recipe.ing1.amount * batches << " "            // SOLUTION
         << recipe.ing1.unit << " of "                              // SOLUTION
         << recipe.ing1.name << endl;                               // SOLUTION
    cout << "2. " << recipe.ing2.amount * batches << " "            // SOLUTION
         << recipe.ing2.unit << " of "                              // SOLUTION
         << recipe.ing2.name << endl;                               // SOLUTION
    cout << "3. " << recipe.ing3.amount * batches << " "            // SOLUTION
         << recipe.ing3.unit << " of "                              // SOLUTION
         << recipe.ing3.name << endl;                               // SOLUTION

    cout << endl;
}

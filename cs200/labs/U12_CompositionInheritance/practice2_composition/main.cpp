#include <iostream>
using namespace std;

#include "Ingredient.h"
#include "Recipe.h"

int main( int argCount, char* args[] )
{
    if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " batches" << endl;
        return 1;
    }

    float batches = stof( args[1] );

    Recipe quicheRecipe;
    quicheRecipe.SetName( "Quiche" );
    quicheRecipe.AddIngredient(Ingredient("Shredded cheddar cheese", 4, "cups"));
    quicheRecipe.AddIngredient(Ingredient("Chopped spinach", 1, "package"));
    quicheRecipe.AddIngredient(Ingredient("Large eggs", 12, "total"));
    quicheRecipe.AddIngredient(Ingredient("Milk", 2, "cups"));

    quicheRecipe.Display( batches );

    return 0;
}

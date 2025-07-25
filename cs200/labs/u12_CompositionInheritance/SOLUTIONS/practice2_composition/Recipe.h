#ifndef _RECIPE
#define _RECIPE

#include <string>
#include <vector>
using namespace std;

#include "Ingredient.h"

class Recipe
{
public:
    void SetName( string newName );
    void AddIngredient( Ingredient newIngredient );

    string GetName() const;
    void Display( float batches ) const;

private:
    string m_name;
    vector<Ingredient> m_ingredients;
};

#endif

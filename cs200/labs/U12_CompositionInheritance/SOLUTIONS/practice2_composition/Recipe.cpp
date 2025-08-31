#include "Recipe.h"

#include <iostream>
#include <iomanip>
using namespace std;

void Recipe::SetName( string newName )
{
    m_name = newName;
}

void Recipe::AddIngredient( Ingredient newIngredient )
{
    m_ingredients.push_back( newIngredient );                       // SOLUTION
}

string Recipe::GetName() const
{
    return m_name;
}

void Recipe::Display( float batches ) const
{
    cout << "RECIPE: " << GetName()
         << " (" << batches << " batches)" << endl << endl;
    cout << "INGREDIENTS:" << endl;

    for ( size_t i = 0; i < m_ingredients.size(); i++ )             // SOLUTION
    {                                                               // SOLUTION
        cout << "- " << m_ingredients[i].GetAmount() * batches      // SOLUTION
             << " "                                                 // SOLUTION
             << m_ingredients[i].GetUnit() << " of "                // SOLUTION
             << m_ingredients[i].GetName() << endl;                 // SOLUTION
    }                                                               // SOLUTION
}

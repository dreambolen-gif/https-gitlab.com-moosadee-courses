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

}

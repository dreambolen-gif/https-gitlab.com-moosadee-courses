#include "Ingredient.h"

Ingredient::Ingredient()
{
}

Ingredient::Ingredient( string newName, float newAmount, string newUnitType )
{
    Setup( newName, newAmount, newUnitType );
}

void Ingredient::Setup( string newName, float newAmount, string newUnitType )
{
    m_name = newName;

    if ( newAmount > 0 )
    {
        m_amount = newAmount;
    }

    m_unitType = newUnitType;
}

string Ingredient::GetName() const
{
    return m_name;
}

float Ingredient::GetAmount() const
{
    return m_amount;
}

string Ingredient::GetUnit() const
{
    return m_unitType;
}

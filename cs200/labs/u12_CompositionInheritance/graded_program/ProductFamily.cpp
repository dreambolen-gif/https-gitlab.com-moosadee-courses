#include "ProductFamily.h"

// ------------------------------------------------------- GENERIC PRODUCT -- //

GenericProduct::GenericProduct()
{
    SetName( "UNSET" );
    SetPrice( 0 );
}

GenericProduct::GenericProduct( string newName, float newPrice )
{
    SetName( newName );
    SetPrice( newPrice );
}

void GenericProduct::SetName( string newName )
{
    m_name = newName;
}

void GenericProduct::SetPrice( float newPrice )
{
    m_price = newPrice;
}

string GenericProduct::GetName() const
{
    return m_name;
}

float GenericProduct::GetPrice() const
{
    return m_price;
}

// ---------------------------------------------------------- FOOD PRODUCT -- //

FoodProduct::FoodProduct()
    : GenericProduct()
{
    SetCalories( 0 );
    SetBrand( "UNSET" );
}

FoodProduct::FoodProduct( string newName, float newPrice,
                          int newCalories, string newBrand )
    : GenericProduct( newName, newPrice )
{
    SetCalories( newCalories );
    SetBrand( newBrand );
}

void FoodProduct::SetCalories( int newCalories )
{
    m_calories = newCalories;
}

void FoodProduct::SetBrand( string newBrand )
{
    m_brand = newBrand;
}

int FoodProduct::GetCalories() const
{
    return m_calories;
}

string FoodProduct::GetBrand() const
{
    return m_brand;
}

// --------------------------------------------------------- MOVIE PRODUCT -- //
// TODO: Implement the MovieProduct's function definitions here.



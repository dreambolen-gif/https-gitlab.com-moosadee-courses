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

MovieProduct::MovieProduct()                                        // SOLUTION
    : GenericProduct()                                              // SOLUTION
{                                                                   // SOLUTION
    m_rating = "UNSET";                                             // SOLUTION
    m_year = 0;                                                     // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
MovieProduct::MovieProduct( string newName, float newPrice,         // SOLUTION
                            string newRating, int newYear )         // SOLUTION
    : GenericProduct( newName, newPrice )                           // SOLUTION
{                                                                   // SOLUTION
    SetRating( newRating );                                         // SOLUTION
    SetYear( newYear );                                             // SOLUTION
}                                                                   // SOLUTION

void MovieProduct::SetRating( string newRating )                    // SOLUTION
{                                                                   // SOLUTION
    m_rating = newRating;                                           // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
void MovieProduct::SetYear( int newYear )                           // SOLUTION
{                                                                   // SOLUTION
    m_year = newYear;                                               // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
string MovieProduct::GetRating() const                              // SOLUTION
{                                                                   // SOLUTION
    return m_rating;                                                // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
int MovieProduct::GetYear() const                                   // SOLUTION
{                                                                   // SOLUTION
    return m_year;                                                  // SOLUTION
}                                                                   // SOLUTION

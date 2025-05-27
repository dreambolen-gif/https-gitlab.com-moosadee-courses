#include "Ingredient.h"

#include <string>
#include <iostream>
using namespace std;

void Ingredient::Setup( string new_name, string new_unit, float new_amount )
{
    // TODO: Initialize the member variables to their corresponding parameters.
}

void Ingredient::Display()
{
    cout << "* "
         << m_amount << " "
         << m_unit << " of "
         << m_name << endl;
}

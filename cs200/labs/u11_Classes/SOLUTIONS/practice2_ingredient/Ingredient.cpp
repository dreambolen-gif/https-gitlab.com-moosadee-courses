#include "Ingredient.h"

#include <string>
#include <iostream>
using namespace std;

void Ingredient::Setup( string new_name, string new_unit, float new_amount )
{
    // TODO: Initialize the member variables to their corresponding parameters.
    m_name = new_name;                                              // SOLUTION
    m_unit = new_unit;                                              // SOLUTION
    m_amount = new_amount;                                          // SOLUTION
}

void Ingredient::Display()
{
    cout << "* "
         << m_amount << " "
         << m_unit << " of "
         << m_name << endl;
}

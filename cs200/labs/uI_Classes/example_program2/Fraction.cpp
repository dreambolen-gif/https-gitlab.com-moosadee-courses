#include "Fraction.h"

#include <iostream>
using namespace std;

// TODO: Define the Fraction member functions

Fraction::Fraction()                                                // SOLUTION
{                                                                   // SOLUTION
    SetNum( 1 );                                                    // SOLUTION
    SetDenom( 1 );                                                  // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
Fraction::Fraction( int newNum, int newDenom )                      // SOLUTION
{                                                                   // SOLUTION
    SetNum( newNum );                                               // SOLUTION
    SetDenom( newDenom );                                           // SOLUTION
}                                                                   // SOLUTION
void Fraction::Setup( int newNum, int newDenom )                    // SOLUTION
{                                                                   // SOLUTION
    SetNum( newNum );                                               // SOLUTION
    SetDenom( newDenom );                                           // SOLUTION
}                                                                   // SOLUTION
                                                                    // SOLUTION
void Fraction::SetNum( int newNum )                                 // SOLUTION
{                                                                   // SOLUTION
    m_num = newNum;                                                 // SOLUTION
}                                                                   // SOLUTION

void Fraction::SetDenom( int newDenom )                             // SOLUTION
{                                                                   // SOLUTION
    if ( newDenom == 0 )                                            // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Cannot have 0 as a denominator!" << endl;   // SOLUTION
        return;                                                     // SOLUTION
    }                                                               // SOLUTION
                                                                    // SOLUTION
    m_den = newDenom;                                               // SOLUTION
}                                                                   // SOLUTION

void Fraction::CommonDenom( int otherDenom )                        // SOLUTION
{                                                                   // SOLUTION
    m_num *= otherDenom;                                            // SOLUTION
    m_den *= otherDenom;                                            // SOLUTION
}                                                                   // SOLUTION

int Fraction::GetNum() const                                        // SOLUTION
{                                                                   // SOLUTION
    return m_num;                                                   // SOLUTION
}                                                                   // SOLUTION

int Fraction::GetDenom() const                                      // SOLUTION
{                                                                   // SOLUTION
    return m_den;                                                   // SOLUTION
}                                                                   // SOLUTION

float Fraction::GetDecimal() const                                  // SOLUTION
{                                                                   // SOLUTION
    return float( m_num ) / m_den;                                  // SOLUTION
}                                                                   // SOLUTION

string Fraction::GetString() const                                  // SOLUTION
{                                                                   // SOLUTION
    return to_string( m_num ) + "/"                                 // SOLUTION
        + to_string( m_den );                                       // SOLUTION
}                                                                   // SOLUTION

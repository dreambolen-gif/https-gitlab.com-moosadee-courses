#include "People.h"

#include <iostream>
#include <iomanip>
using namespace std;

// --------------------------------------------------------------------- PERSON

void Person::SetName( string newName )
{
    // TODO: Implement me!
    m_name = newName;                                               // SOLUTION
}

string Person::GetName() const
{
    // TODO: Implement me!
    return m_name;                                                  // SOLUTION
}

void Person::Display() const
{
    cout << endl << left
         << setw( 20 ) << "Type: PERSON"
         << setw( 20 ) << string( "Name: " + GetName() ) << endl;
}


// ------------------------------------------------------------------- EMPLOYEE

void Employee::SetWage( float newWage )
{
    // TODO: Implement me!
    if ( newWage > 7.25 )                                           // SOLUTION
    {                                                               // SOLUTION
        m_hourlyWage = newWage;                                     // SOLUTION
    }                                                               // SOLUTION
    else                                                            // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Cannot pay beneath minimum wage!!" << endl; // SOLUTION
    }                                                               // SOLUTION
}

float Employee::GetWage() const
{
    return m_hourlyWage;                                            // SOLUTION
}

void Employee::Display() const
{
    cout << fixed << setprecision(2);
    cout << endl << left
         << setw( 20 ) << "Type: EMPLOYEE"
         << setw( 20 ) << string( "Name: " + GetName() )
         << setw( 20 ) << string( "Wage: $" + to_string( GetWage() ) )
         << endl;
}

// ------------------------------------------------------------------- CUSTOMER

void Customer::AddTransaction( float amount )
{
    m_transactions.push_back( amount );                             // SOLUTION
}

void Customer::Display() const
{
    cout << fixed << setprecision( 2 );
    cout << endl << left
         << setw( 20 ) << "Type: CUSTOMER"
         << setw( 20 ) << string( "Name: " + GetName() ) << endl;
    cout << "Transactions:" << endl;
    for ( size_t i = 0; i < m_transactions.size(); i++ )
    {
        cout << i << ". $" << m_transactions[i] << endl;
    }
}



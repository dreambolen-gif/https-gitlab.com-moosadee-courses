#include "Area.h"

#include <iostream>
using namespace std;

Area::Area()
{
    m_ptrNorth = nullptr;
    m_ptrSouth = nullptr;
    m_ptrEast = nullptr;
    m_ptrWest = nullptr;
}

Area::Area( string newName, string newDescription )
{
    Area();
    Setup( newName, newDescription );
}

void Area::Setup( string newName, string newDescription )
{
    SetName( newName );
    SetDescription( newDescription );
}

void Area::SetName( string newName )
{
    // TODO: Implement me!
    m_name = newName;                                               // SOLUTION
}

void Area::SetDescription( string newDescription )
{
    // TODO: Implement me!
    m_description = newDescription;                                 // SOLUTION
}

void Area::SetEnemy( NPC newEnemy )
{
    // TODO: Implement me!
    m_enemy = newEnemy;                                             // SOLUTION
}

string Area::GetName() const
{
    // TODO: Implement me!
    return ""; // TODO: Remove this line!
    return m_name;                                                  // SOLUTION
}

string Area::GetDescription() const
{
    // TODO: Implement me!
    return ""; // TODO: Remove this line!
    return m_description;                                           // SOLUTION
}

void Area::SetNeighbor( char direction, Area* areaPointer )
{
    // TODO: Implement me!
    switch ( direction )                                            // SOLUTION
    {                                                               // SOLUTION
    case 'N': m_ptrNorth = areaPointer; break;                      // SOLUTION
    case 'S': m_ptrSouth = areaPointer; break;                      // SOLUTION
    case 'E': m_ptrEast = areaPointer; break;                       // SOLUTION
    case 'W': m_ptrWest = areaPointer; break;                       // SOLUTION
    default: cerr << "ERROR: Unknown direction!" << endl;           // SOLUTION
    }                                                               // SOLUTION
}

Area* Area::GetNeighbor( char direction )
{
    // TODO: Implement me!
    switch( direction )                                             // SOLUTION
    {                                                               // SOLUTION
    case 'N': return m_ptrNorth; break;                             // SOLUTION
    case 'S': return m_ptrSouth; break;                             // SOLUTION
    case 'E': return m_ptrEast; break;                              // SOLUTION
    case 'W': return m_ptrWest; break;                              // SOLUTION
    default: return nullptr;                                        // SOLUTION
    }                                                               // SOLUTION
}

NPC& Area::GetEnemyRef()
{
    return m_enemy;
}

void Area::Display() const
{
    cout << endl << string( 80, '-' ) << endl;
    cout << "LOCATION: " << GetName() << endl;
    cout << GetDescription() << endl;
    cout << endl;

    if ( m_enemy.GetHealth() > 0 )
    {
        cout << "There is a " << m_enemy.GetName()
             << " (" << m_enemy.GetHealth() << ") "
             << " here!" << endl;
        cout << "You cannot leave until you defeat them!" << endl;
    }
    else
    {
        cout << "YOU CAN GO... ";
        if ( m_ptrNorth != nullptr ) { cout << "NORTH "; }
        if ( m_ptrSouth != nullptr ) { cout << "SOUTH "; }
        if ( m_ptrEast  != nullptr ) { cout << "EAST "; }
        if ( m_ptrWest  != nullptr ) { cout << "WEST "; }
    }
}

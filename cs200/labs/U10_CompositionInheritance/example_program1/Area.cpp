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
    m_name = newName;
}

void Area::SetDescription( string newDescription )
{
    // TODO: Implement me!
    m_description = newDescription;
}

void Area::SetEnemy( NPC newEnemy )
{
    // TODO: Implement me!
    m_enemy = newEnemy;
}

string Area::GetName() const
{
    // TODO: Implement me!
    return ""; // TODO: Remove this line!
    return m_name;
}

string Area::GetDescription() const
{
    // TODO: Implement me!
    return ""; // TODO: Remove this line!
    return m_description;
}

void Area::SetNeighbor( char direction, Area* areaPointer )
{
    // TODO: Implement me!
    switch ( direction )
    {
    case 'N': m_ptrNorth = areaPointer; break;
    case 'S': m_ptrSouth = areaPointer; break;
    case 'E': m_ptrEast = areaPointer; break;
    case 'W': m_ptrWest = areaPointer; break;
    default: cerr << "ERROR: Unknown direction!" << endl;
    }
}

Area* Area::GetNeighbor( char direction )
{
    // TODO: Implement me!
    switch( direction )
    {
    case 'N': return m_ptrNorth; break;
    case 'S': return m_ptrSouth; break;
    case 'E': return m_ptrEast; break;
    case 'W': return m_ptrWest; break;
    default: return nullptr;
    }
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

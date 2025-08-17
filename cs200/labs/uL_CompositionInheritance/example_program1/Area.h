#ifndef _AREA
#define _AREA

#include <string>
using namespace std;

#include "Characters.h"

class Area
{
public:
    Area();
    Area( string newName, string newDescription );
    void Setup( string newName, string newDescription );

    void SetName( string newName );
    void SetDescription( string newDescription );
    void SetNeighbor( char direction, Area* areaPointer );
    void SetEnemy( NPC newEnemy );

    string GetName() const;
    string GetDescription() const;
    Area* GetNeighbor( char direction );
    NPC& GetEnemyRef();

    void Display() const;

private:
    string m_name;
    string m_description;

    Area* m_ptrNorth;
    Area* m_ptrSouth;
    Area* m_ptrEast;
    Area* m_ptrWest;

    NPC m_enemy;

    friend class AreaTester;
};

#endif

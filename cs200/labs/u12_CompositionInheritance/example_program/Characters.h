#ifndef _CHARACTERS
#define _CHARACTERS

#include <string>
using namespace std;


// ------------------------------------------------------------------ CHARACTER

class Character
{
public:
    Character();
    Character( string newName, int newHealth,
               int newAttackPower, int newHealPower );

    void Setup( string newName, int newHealth,
                int newAttackPower, int newHealPower );

    void SetName( string newName );
    string GetName() const;

    void SetHealth( int newHealth );
    int GetHealth() const;
    int GetMaxHealth() const;

    void SetAttackPower( int newAttackPower );
    int GetAttackPower() const;

    void SetHealPower( int newHealPower );
    int GetHealPower() const;

    void TakeDamage( int damage );
    void HealSelf();
    string DecideAction() const;
    void Display() const;

protected:
    string m_name;
    int m_health;
    int m_maxHealth;
    int m_attackPower;
    int m_healPower;

    friend class CharacterTester;
};

// --------------------------------------------------------------------- PLAYER

class Player : public Character
{
public:
    Player();
    Player( string newName, int newHealth,
            int newAttackPower, int newHealPower );
    string DecideAction() const;
};

// ------------------------------------------------------------------------ NPC

class NPC : public Character
{
public:
    NPC();
    NPC( string newName, int newHealth, int newAttackPower, int newHealPower );
    string DecideAction() const;
};


#endif

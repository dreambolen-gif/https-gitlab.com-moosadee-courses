#include "Characters.h"

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <vector>
using namespace std;

// ------------------------------------------------------------------ CHARACTER

Character::Character()
{
}

Character::Character( string newName, int newHealth,
                      int newAttackPower, int newHealPower )
{
    Setup( newName, newHealth, newAttackPower, newHealPower );
}

void Character::Setup( string newName, int newHealth,
                       int newAttackPower, int newHealPower )
{
    SetName( newName );
    SetHealth( newHealth );
    SetAttackPower( newAttackPower );
    SetHealPower( newHealPower );
}

void Character::SetName( string newName )
{
    // TODO: Implement me!
    m_name = newName;                                               // SOLUTION
}

void Character::SetAttackPower( int newAttackPower )
{
    // TODO: Implement me!
    m_attackPower = newAttackPower;                                 // SOLUTION
}

void Character::SetHealPower( int newHealPower )
{
    // TODO: Implement me!
    m_healPower = newHealPower;                                     // SOLUTION
}

string Character::GetName() const
{
    // TODO: Implement me!
    return ""; // TODO: Remove this line!
    return m_name;                                                  // SOLUTION
}

int Character::GetHealth() const
{
    // TODO: Implement me!
    return -1; // TODO: Remove this line!
    return m_health;                                                // SOLUTION
}

int Character::GetMaxHealth() const
{
    // TODO: Implement me!
    return -1; // TODO: Remove this line!
    return m_maxHealth;                                             // SOLUTION
}

int Character::GetAttackPower() const
{
    // TODO: Implement me!
    return -1; // TODO: Remove this line!
    return m_attackPower;                                           // SOLUTION
}

int Character::GetHealPower() const
{
    // TODO: Implement me!
    return -1; // TODO: Remove this line!
    return m_healPower;                                             // SOLUTION
}

void Character::SetHealth( int newHealth )
{
    // TODO: Implement me!
    m_health = newHealth;                                           // SOLUTION
    m_maxHealth = newHealth;                                        // SOLUTION
}

void Character::TakeDamage( int damage )
{
    // TODO: Implement me!
    m_health -= damage;                                             // SOLUTION
    if ( m_health < 0 ) { m_health = 0; }                           // SOLUTION
}

void Character::HealSelf()
{
    // TODO: Implement me!
    m_health += m_healPower;                                        // SOLUTION
    if ( m_health > m_maxHealth )                                   // SOLUTION
    {                                                               // SOLUTION
        m_health = m_maxHealth;                                     // SOLUTION
    }                                                               // SOLUTION
}

void Character::Display() const
{
    cout << left
         << setw( 40 ) << string( "NAME: " + GetName() )
         << setw( 20 ) << string( "HEALTH: " + to_string( GetHealth() )
                                  + "/" + to_string( GetMaxHealth() ) )
         << endl;
}

string Character::DecideAction() const
{
    return "nothing";
}

// --------------------------------------------------------------------- PLAYER

Player::Player()
{
}

Player::Player( string newName, int newHealth,
                int newAttackPower, int newHealPower )
{
    Setup( newName, newHealth, newAttackPower, newHealPower );
}

string Player::DecideAction() const
{
    // TODO: Implement me!
    vector<string> choices = { "ATTACK", "HEAL" };                  // SOLUTION
    for ( size_t i = 0; i < choices.size(); i++ )                   // SOLUTION
    {                                                               // SOLUTION
        cout << i+1 << ". " << choices[i] << endl;                  // SOLUTION
    }                                                               // SOLUTION
    cout << endl << "Your choice: ";                                // SOLUTION
    int choice;                                                     // SOLUTION
    cin >> choice;                                                  // SOLUTION
    return choices[ choice-1 ];                                     // SOLUTION
}

// ------------------------------------------------------------------------ NPC

NPC::NPC()
{
}

NPC::NPC( string newName, int newHealth, int newAttackPower, int newHealPower )
{
    Setup( newName, newHealth, newAttackPower, newHealPower );
}

string NPC::DecideAction() const
{
    // TODO: Implement me!
    vector<string> choices = { "ATTACK", "HEAL", "LOOK AROUND" };
    return choices[ rand() % choices.size() ];
}

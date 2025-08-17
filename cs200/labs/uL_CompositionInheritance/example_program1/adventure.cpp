#include <iostream>
#include <cstdlib>
#include <string>
#include <vector>
#include <ctime>
using namespace std;

#include "Characters.h"
#include "Area.h"
#include "Functions.h"
#include "Tester.h"

int main( int argCount, char* args[] )
{
    // ARGUMENT CHECK:
    if ( argCount == 2 && string( args[1] ) == "test" )
    {
        AreaTester tester1;
        tester1.Run();
        CharacterTester tester2;
        tester2.Run();
        return 0;
    }

    EnableColor( "cyan2" );
    cout << endl << string( 80, '-' ) << endl;
    cout << "ADVENTURE - not the one from 1977" << endl;
    cout << string( 80, '-' ) << endl;
    EnableColor( "clear" );

    srand( time( NULL ) );

    vector<Area> areas(4);
    SetupAreas( areas );

    Player player;
    SetupPlayer( player );

    Area* ptrCurrentLocation = &areas[0];

    bool gameRunning = true;
    string command;
    while ( gameRunning )
    {
        ptrCurrentLocation->Display();
        NPC& enemy = ptrCurrentLocation->GetEnemyRef();
        cout << endl << "COMMANDS: ";

        if ( enemy.GetHealth() > 0 )
        {
            cout << "ATTACK / HEAL" << endl;
        }
        else
        {
            cout << "NORTH / EAST / SOUTH / WEST" << endl;
        }

        cout << endl << "What do you want to do? ";
        getline( cin, command );
        command = ToLower( command );
        cout << endl;

        if ( enemy.GetHealth() > 0 )
        {
            EnableColor( "cyan2" );
            player.Display();
            EnableColor( "yellow2" );
            enemy.Display();

            EnableColor( "clear" );
            string playerChoice = ToLower( player.DecideAction() );
            string enemyChoice = ToLower( enemy.DecideAction() );

            EnableColor( "cyan2" );
            cout << player.GetName() << " performs \""
                 << playerChoice << "\"..." << endl;

            if ( playerChoice == "attack" )
            {
                EnableColor( "red2" );
                cout << player.GetName() << " hits "
                     << enemy.GetName() << " for "
                     << player.GetAttackPower() << " damage!" << endl;
                enemy.TakeDamage( player.GetAttackPower() );
            }
            else if ( playerChoice == "heal" )
            {
                EnableColor( "green2" );
                cout << player.GetName() << " heals themself!" << endl;
                player.HealSelf();
            }
            else
            {
                EnableColor( "magenta2" );
                cout << player.GetName() << "Stands around confused!" << endl;
            }

            if ( enemy.GetHealth() == 0 )
            {
                EnableColor( "yellow2" );
                cout << enemy.GetName() << " has died!" << endl;
                EnableColor( "clear" );
                cin.ignore();
                continue;
            }

            EnableColor( "yellow2" );
            cout << enemy.GetName() << " performs \""
                 << enemyChoice << "\"..." << endl;
            if ( enemyChoice == "attack" )
            {
                EnableColor( "red2" );
                cout << enemy.GetName() << " hits "
                     << player.GetName() << " for "
                     << enemy.GetAttackPower() << " damage!" << endl;
                player.TakeDamage( enemy.GetAttackPower() );
            }
            else if ( enemyChoice == "heal" )
            {
                EnableColor( "green2" );
                cout << enemy.GetName() << " heals themself!" << endl;
                enemy.HealSelf();
            }
            else
            {
                EnableColor( "magenta2" );
                cout << enemy.GetName() << "Stands around confused!" << endl;
            }
            EnableColor( "clear" );
        }
        else
        {
            if ( command == "north" &&
                 ptrCurrentLocation->GetNeighbor( 'N' ) != nullptr )
            {
                cout << "You go north." << endl;
                ptrCurrentLocation = ptrCurrentLocation->GetNeighbor( 'N' );
            }
            else if ( command == "south" &&
                      ptrCurrentLocation->GetNeighbor( 'S' ) != nullptr )
            {
                cout << "You go south." << endl;
                ptrCurrentLocation = ptrCurrentLocation->GetNeighbor( 'S' );
            }
            else if ( command == "east" &&
                      ptrCurrentLocation->GetNeighbor( 'E' ) != nullptr )
            {
                cout << "You go east." << endl;
                ptrCurrentLocation = ptrCurrentLocation->GetNeighbor( 'E' );
            }
            else if ( command == "west" &&
                      ptrCurrentLocation->GetNeighbor( 'W' ) != nullptr )
            {
                cout << "You go west." << endl;
                ptrCurrentLocation = ptrCurrentLocation->GetNeighbor( 'W' );
            }
            else
            {
                cout << "YOU CANNOT DO THAT!" << endl;
            }
        }

    }

    return 0;
}

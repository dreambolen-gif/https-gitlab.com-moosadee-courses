#include "Functions.h"

#include <iostream>
using namespace std;

string ToLower( string original )
{
    string lowerstr = "";
    for ( size_t i = 0; i < original.size(); i++ )
    {
        lowerstr += tolower( original[i] );
    }
    return lowerstr;
}

void SetupAreas( vector<Area>& areas )
{
    areas[0].Setup( "Forest edge",
                    "You are standing at the end of a forest." );

    areas[1].Setup( "Dark forest",
                    string( "You are standing in a shady forest,\n")+
                    string( "tall evergreen trees everywhere.") );

    areas[2].Setup( "Outside cave",
                    string( "You are standing outside of a cave in the" )+
                    string(" forest.\nIt looks dark within." ) );
    areas[3].Setup( "Inside cave",
                    string( "You are inside the cave. It smells damp, \n" ) +
                    string( "and you occasionally hear bat squeaks." ) );

    areas[0].SetNeighbor( 'N', &areas[1] );
    areas[1].SetNeighbor( 'S', &areas[0] );
    areas[1].SetNeighbor( 'E', &areas[2] );
    areas[2].SetNeighbor( 'W', &areas[1] );
    areas[2].SetNeighbor( 'E', &areas[3] );
    areas[3].SetNeighbor( 'W', &areas[2] );

    areas[0].SetEnemy( NPC( "Giant Mosquito", 10, 2, 2 ) );
    areas[1].SetEnemy( NPC( "Evil Tree", 15, 3, 1 ) );
    areas[2].SetEnemy( NPC( "Suspicious Box", 20, 2, 3 ) );
    areas[3].SetEnemy( NPC( "Oversized Bat", 25, 3, 3 ) );
}

void SetupPlayer( Player& player )
{
    cout << "Enter your character's name: ";
    string tempName;
    getline( cin, tempName );

    cout << "Which class are you?" << endl;
    cout << "1. Warrior" << endl;
    cout << "2. Sorcerer" << endl;
    cout << "3. Red Mage" << endl;

    int choice;
    cin >> choice;

    if ( choice == 1 )
    {
        player.Setup( tempName, 50, 20, 10 );
    }
    else if ( choice == 2 )
    {
        player.Setup( tempName, 40, 10, 20 );
    }
    else if ( choice == 3 )
    {
        player.Setup( tempName, 45, 15, 15 );
    }
}

void EnableColor( string name )
{
    if      ( name == "clear"     ) { cout << "\033[0;0m"; }
    else if ( name == "red1"      ) { cout << "\033[30;41m"; }
    else if ( name == "red2"      ) { cout << "\033[31;40m"; }
    else if ( name == "green1"    ) { cout << "\033[30;42m"; }
    else if ( name == "green2"    ) { cout << "\033[32;40m"; }
    else if ( name == "yellow1"   ) { cout << "\033[30;43m"; }
    else if ( name == "yellow2"   ) { cout << "\033[33;40m"; }
    else if ( name == "blue1"     ) { cout << "\033[30;44m"; }
    else if ( name == "blue2"     ) { cout << "\033[34;40m"; }
    else if ( name == "magenta1"  ) { cout << "\033[30;45m"; }
    else if ( name == "magenta2"  ) { cout << "\033[35;40m"; }
    else if ( name == "cyan1"     ) { cout << "\033[30;46m"; }
    else if ( name == "cyan2"     ) { cout << "\033[36;40m"; }
}

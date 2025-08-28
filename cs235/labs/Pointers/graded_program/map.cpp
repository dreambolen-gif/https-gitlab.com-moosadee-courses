#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

const string CLEAR    = "\033[0m";
const string BLACK    = "\033[3;30;40m";
const string RED      = "\033[3;31;40m";
const string GREEN    = "\033[3;32;40m";
const string YELLOW   = "\033[3;33;40m";
const string BLUE     = "\033[3;34;40m";
const string MAGENTA  = "\033[3;35;40m";
const string CYAN     = "\033[3;36;40m";
const string WHITE    = "\033[3;37;40m";

struct Map
{
    Map() { }
    Map( string name, string desc )
        {
            this->name = name;
            this->description = desc;
            ptrNorth = nullptr;
            ptrSouth = nullptr;
            ptrWest = nullptr;
            ptrEast = nullptr;
        }
    string name;
    string description;
    Map* ptrNorth;
    Map* ptrSouth;
    Map* ptrWest;
    Map* ptrEast;
};

void Setup( vector<Map>& maps )
{
    // Maps based on Zork I :)
    maps.push_back( Map( "West of House", "You are standing in an open field west of a white house." ) );            // 0
    maps.push_back( Map( "North of House", "You are facing the north side of a white house. There is no door." ) );  // 1
    maps.push_back( Map( "South of House", "You are facing the south side of a white house. There is no door." ) );  // 2
    maps.push_back( Map( "Forest", "This is a dimly lit forest, with large trees all around." ) );                   // 3
    maps.push_back( Map( "Clearing", "There is a path winding through a dimly lit forest." ) );                      // 4
    maps.push_back( Map( "Behind House", "You are behind the white house. A small window is slightly ajar." ) );     // 5
    maps.push_back( Map( "Kitchen", "A table seems to have been used recently for the preparation of food." ) );     // 6
}

// Map neighbors:
//  4  1                      N
//  3  0  5                 W   E
//     2  6                   S
void SetNeighbors( vector<Map>& maps )
{
    // TODO: Set up neighbors based on the map above
    maps[0].ptrNorth = &maps[1];                                    // SOLUTION
    maps[1].ptrSouth = &maps[0];                                    // SOLUTION
    maps[0].ptrSouth = &maps[2];                                    // SOLUTION
    maps[2].ptrNorth = &maps[0];                                    // SOLUTION
    maps[0].ptrWest  = &maps[3];                                    // SOLUTION
    maps[3].ptrEast  = &maps[0];                                    // SOLUTION
    maps[0].ptrEast  = &maps[5];                                    // SOLUTION
    maps[5].ptrWest  = &maps[0];                                    // SOLUTION
    maps[3].ptrNorth = &maps[4];                                    // SOLUTION
    maps[4].ptrSouth = &maps[3];                                    // SOLUTION
    maps[2].ptrEast  = &maps[6];                                    // SOLUTION
    maps[6].ptrWest  = &maps[2];                                    // SOLUTION
}

void Game()
{
    vector<Map> maps;
    Setup( maps );
    SetNeighbors( maps );
    Map* curMap = &maps[0];
    char userInput;
    int turn = 0;

    bool done = false;
    while ( !done )
    {
        turn++;
        cout << endl << endl << string( 80, '-' ) << endl
             << "Turn: " << turn << endl << string( 80, '-' ) << endl;
        // TODO: Display current map's name and description.
        cout << CYAN << curMap->name << "\n\t";                     // SOLUTION
        cout << YELLOW << curMap->description << endl;              // SOLUTION

        cout << endl << GREEN << "You can move... ";
        // TODO: Display which neighbors are traversable.
        if ( curMap->ptrNorth != nullptr ) { cout << "NORTH  "; }   // SOLUTION
        if ( curMap->ptrSouth != nullptr ) { cout << "SOUTH  "; }   // SOLUTION
        if ( curMap->ptrWest  != nullptr ) { cout << "WEST   "; }   // SOLUTION
        if ( curMap->ptrEast  != nullptr ) { cout << "EAST   "; }   // SOLUTION

        cout << endl << endl << WHITE << "What do you want to do? (N/S/E/W): ";
        cin >> userInput;
        userInput = tolower( userInput );
        cout << endl;

        // TODO: Look at user's input. If a map is in that direction
        //       (not nullptr neighbor), then move the curMap there.
        //       Otherwise, display an error.
        if ( userInput == 'n' && curMap->ptrNorth != nullptr )      // SOLUTION
        {                                                           // SOLUTION
            cout << "You move north." << endl << endl;              // SOLUTION
            curMap = curMap->ptrNorth;                              // SOLUTION
        }                                                           // SOLUTION
        else if ( userInput == 's' && curMap->ptrSouth != nullptr ) // SOLUTION
        {                                                           // SOLUTION
            cout << "You move south." << endl << endl;              // SOLUTION
            curMap = curMap->ptrSouth;                              // SOLUTION
        }                                                           // SOLUTION
        else if ( userInput == 'w' && curMap->ptrSouth != nullptr ) // SOLUTION
        {                                                           // SOLUTION
            cout << "You move west." << endl << endl;               // SOLUTION
            curMap = curMap->ptrWest;                               // SOLUTION
        }                                                           // SOLUTION
        else if ( userInput == 'e' && curMap->ptrEast != nullptr )  // SOLUTION
        {                                                           // SOLUTION
            cout << "You move east." << endl << endl;               // SOLUTION
            curMap = curMap->ptrEast;                               // SOLUTION
        }                                                           // SOLUTION
        else if ( userInput == 'q' )
        {
            done = true;
        }
        else
        {
            cout << RED << "YOU CANNOT MOVE IN THAT DIRECTION!"
                 << CLEAR << endl << endl;
        }
    }
}

//   !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//   !! DON'T MODIFY ANYTHING BELOW THIS POINT! !!
//   !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
void Tester();
int main( int argCount, char* args[] )
{
    cout << fixed << setprecision( 2 );
    Game();

    return 0;
}

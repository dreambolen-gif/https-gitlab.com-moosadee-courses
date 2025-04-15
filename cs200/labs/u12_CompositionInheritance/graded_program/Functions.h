#ifndef _FUNCTIONS
#define _FUNCTIONS

#include "Area.h"
#include "Characters.h"

#include <vector>
using namespace std;

string ToLower( string original );
void SetupAreas( vector<Area>& areas );
void SetupPlayer( Player& player );
void EnableColor( string name );

#endif

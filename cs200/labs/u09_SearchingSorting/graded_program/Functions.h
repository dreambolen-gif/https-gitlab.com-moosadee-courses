#ifndef _FUNCTIONS
#define _FUNCTIONS
#include <fstream>
#include <vector>
#include <string>
using namespace std;

void LoadFile( ifstream& infile, vector<string>& plants );
string GetUserInput( string message );
void Display( const vector<string>& data );
void Sort( vector<string>& data );
int Search( const vector<string>& data, string findme );

#endif

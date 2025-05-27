#include "SmartFile.h"

#include <iostream>
using namespace std;

SmartFile::SmartFile( string filename )
{
    cout << "SmartFile constructor (" << filename << ")" << endl;
    // TODO: Implement me!
}

SmartFile::~SmartFile()
{
    cout << "SmartFile destructor" << endl;
    // TODO: Implement me!
}

void SmartFile::Write( string text )
{
    cout << "SmartFile Write (" << text << ")" << endl;
    m_file << text << endl;
}

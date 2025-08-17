#include "SmartFile.h"

#include <iostream>
using namespace std;

SmartFile::SmartFile( string filename )
{
    cout << "SmartFile constructor (" << filename << ")" << endl;
    // TODO: Implement me!
    m_file.open( filename );                                        // SOLUTION
}

SmartFile::~SmartFile()
{
    cout << "SmartFile destructor" << endl;
    // TODO: Implement me!
    m_file.close();                                                 // SOLUTION
}

void SmartFile::Write( string text )
{
    cout << "SmartFile Write (" << text << ")" << endl;
    m_file << text << endl;
}

#include "File.h"

#include <iostream>
#include <string>
using namespace std;

//! Default constructor
File::File()
{
    // TODO: Implement me!
}

//! Parameterized constructor
File::File( string newName, string newContents )
{
    // TODO: Implement me!
}

//! Copy constructor
File::File( const File& other )
{
    // TODO: Implement me!
}

void File::SetName( string newName )
{
    m_name = newName;
    // Make sure it has a file extension
    if ( m_name.find( "." ) == string::npos )
    {
        m_name += ".txt";
    }
}

void File::SetContents( string newContents )
{
    m_contents = newContents;
}

string File::GetName() const
{
    return m_name;
}

string File::GetContents() const
{
    return m_contents;
}

size_t File::GetSize() const
{
    return m_contents.size() * sizeof( char );
}

void File::Display() const
{
    cout << GetName() << " (" << GetSize() << "B)" << endl;
    cout << string( 40, '-' ) << endl;
    cout << GetContents() << endl;
    cout << string( 40, '-' ) << endl;
    cout << endl;
}

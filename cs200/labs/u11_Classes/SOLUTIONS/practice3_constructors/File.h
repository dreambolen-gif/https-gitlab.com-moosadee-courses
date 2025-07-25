#ifndef _FILE
#define _FILE

#include <string>
using namespace std;

class File
{
public:
    File();
    File( string newName, string newContents );
    File( const File& other );

    void SetName( string newName );
    void SetContents( string newContents );

    string GetName() const;
    string GetContents() const;
    size_t GetSize() const;

    void Display() const;

private:
    string m_name;
    string m_contents;
};

#endif

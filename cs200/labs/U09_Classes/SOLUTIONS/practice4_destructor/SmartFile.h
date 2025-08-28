#ifndef _SMART_FILE
#define _SMART_FILE

#include <fstream>
#include <string>
using namespace std;

class SmartFile
{
public:
    SmartFile( string filename );
    ~SmartFile();

    void Write( string text );

private:
    ofstream m_file;
};

#endif

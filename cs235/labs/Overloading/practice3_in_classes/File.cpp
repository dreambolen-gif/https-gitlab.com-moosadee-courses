#include "File.h"

#include <iostream>
#include <fstream>
using namespace std;

File::File()                                                        // SOLUTION
{                                                                   // SOLUTION
    // TODO: Implement me!                                          // SOLUTION
    this->CreateFile( "Default" );                                  // SOLUTION
}                                                                   // SOLUTION

File::File( string name )                                           // SOLUTION
{                                                                   // SOLUTION
    // TODO: Implement me!                                          // SOLUTION
    this->CreateFile( name );                                       // SOLUTION
}                                                                   // SOLUTION

File::File( string name, string ext )                               // SOLUTION
{                                                                   // SOLUTION
    // TODO: Implement me!                                          // SOLUTION
    this->CreateFile( name, ext, "2 parameters" );                  // SOLUTION
}                                                                   // SOLUTION

File::File( const File& other )                                     // SOLUTION
{                                                                   // SOLUTION
    // TODO: Implement me!                                          // SOLUTION
    this->CreateFile( other.name, other.ext, "Copied file" );       // SOLUTION
}                                                                   // SOLUTION

void File::CreateFile( string name,
                       string ext /* ="txt" */,
                       string text /*= "hello"*/ )
{
    this->name = name;
    this->ext = ext;

    string path = "fileout/" + name + "." + ext;
    cout << "Writing out file " << path << endl;

    ofstream output( path );                                        // SOLUTION
    output << text;                                                 // SOLUTION
    output.close();                                                 // SOLUTION
}

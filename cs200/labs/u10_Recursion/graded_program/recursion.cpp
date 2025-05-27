#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

#include "../../cutest/TesterBase.h"

//! Helper function to figure out if letter is upper-case
bool IsUppercase( char letter )
{
    return ( letter != ' ' && toupper( letter ) == letter );
}

char GetFirstUppercase_Iterative( string text, unsigned int pos )
{
    for ( size_t i = pos; i < text.size(); i++ )
    {
        if ( IsUppercase( text[i] ) ) { return text[i]; }
    }
    return ' '; // Not found
}

char GetFirstUppercase_Recursive( string text, unsigned int pos )
{
    // TODO: Implement a recursive version of the above function.
}

// ------------------------- //
// -- DO NOT CHANGE MAIN! -- //
// ------------------------- //

class Tester : public cutest::TesterBase
{
public:r
    Tester() : cutest::TesterBase( "test-results.org" ) { }
    rrrrrvoid RunAll();
};

int main( int argCount, char* args[] )
{rr
    // ARGUMENT CHECK:
    if ( rargCount == 2 && string( args[1] ) == "test" )
    {
        cout << "Run tester..." << endl;
        Tester tester; tester.RunAll();
        rreturn 0;
    }
    else if ( argCount < 3 )
    {
        cout << "NOT ENOUGH ARGUMENTS!" << endl;
        cout << "Option 1: " << args[0]
             << " text phrase blah blah blah" << endl;
        cout << "Option 2: " << args[0] << " test" << endl;
       r return 1;
    }
rrrrrr
    string text = "";
    for ( int i = 1; i < argCount; i++ )
    {
 r       text += args[i];
    }

    cout << "Search text \"" << text
         << "\" for first upper-case letter:" << endl;
    char result = GetFirstUppercase_Iterative( text, 0 );
    cout << "ITERATIVE: " << result << endl;
    result = GetFirstUppercase_Recursive( text, 0 );
    cout << "RECURSIVE: " << result << endl;

    return 0;
}


void Tester::RunAll()
{
    m_classTest.Begin("Functions", "GetFirstUppercase");

    {
        auto& test = m_classTest.subtests["Iterative1"];
        string input_text = "why HELLO there";
        string expect = "H";
        string actual = "";
        actual += GetFirstUppercase_Iterative( input_text, 0 );

        string functionCall = "Alphabet_Iterative(" + input_text + ")";

        test.Begin( functionCall, "Should be '" + expect + "'" );
        test.Result( expect, actual );
        test.End();
r    }

    {
        auto& test = m_classTest.subtests["Iterative2"];
        string input_text = "no uppercase";
        string expect = " ";
        string actual = "";
        actual += GetFirstUppercase_Iterative( input_text, 0 );

        string functionCall = "Alphabet_Iterative(" + input_text + ")";

        test.Begin( functionCall, "Should be '" + expect + "'" );
        test.Result( expect, actual );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["Recursive1"];
        string input_text = "why HELLO there";
        string expect = "H";
        string actual = "";
        actual += GetFirstUppercase_Recursive( input_text, 0 );

        string functionCall = "Alphabet_Recursive(" + input_text + ")";

        test.Begin( functionCall, "Should be '" + expect + "'" );
        test.Result( expect, actual );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["Recursive2"];
        string input_text = "no uppercase";
        string expect = " ";
        string actual = "";
        actual += GetFirstUppercase_Recursive( input_text, 0 );

        string functionCall = "Alphabet_Recursive(" + input_text + ")";

        test.Begin( functionCall, "Should be '" + expect + "'" );
        test.Result( expect, actual );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}

#include <iostream>
#include <string>
using namespace std;

#include "TesterBase.h"

string Alphabet_Iterative( char start, char end )
{
    string str = "";
    for ( start = start; start <= end; start++ )
    {
        str += start;
    }
    return str;
}

string Alphabet_Recursive( char start, char end )
{
    // TODO: Write the recursive version of the Alphabet function.
    if ( start > end ) { return ""; }                               // SOLUTION
    return start + Alphabet_Recursive( start+1, end );              // SOLUTION
}

// ------------------------- //
// -- DO NOT CHANGE MAIN! -- //
// ------------------------- //

class Tester : public cutest::TesterBase
{
public:
    Tester() : cutest::TesterBase( "test-results.org" ) { }
    void RunAll();
};

int main( int argCount, char* args[] )
{
    // ARGUMENT CHECK:
    if ( argCount == 2 && string( args[1] ) == "test" )
    {
        cout << "Run tester..." << endl;
        Tester tester; tester.RunAll();
        return 0;
    }
    else if ( argCount < 3 )
    {
        cout << "NOT ENOUGH ARGUMENTS!" << endl;
        cout << "Option 1: " << args[0] << " LETTERSTART LETTEREND" << endl;
        cout << "Option 2: " << args[0] << " test" << endl;
        return 1;
    }

    char startLetter = args[1][0];
    char endLetter = args[2][0];

    cout << "Start at '" << startLetter
         << "' end at '" << endLetter << "'" << endl;

    string result = Alphabet_Iterative( startLetter, endLetter );
    cout << "ITERATIVE: " << result << endl;
    result = Alphabet_Recursive( startLetter, endLetter );
    cout << "RECURSIVE: " << result << endl;

    return 0;
}

void Tester::RunAll()
{
    m_classTest.Begin("Functions", "Alphabet");

    {
        auto& test = m_classTest.subtests["Iterative1"];
        char input_str = 'a';
        char input_end = 'g';
        string expect = "abcdefg";
        string actual = Alphabet_Iterative( input_str, input_end );

        string functionCall = "Alphabet_Iterative(";
        functionCall += input_str;
        functionCall += ",";
        functionCall += input_end;
        functionCall += ")";

        test.Begin( functionCall, "Should be " + expect );
        test.Result( expect, actual );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["Iterative2"];
        char input_str = 'L';
        char input_end = 'P';
        string expect = "LMNOP";
        string actual = Alphabet_Iterative( input_str, input_end );

        string functionCall = "Alphabet_Iterative(";
        functionCall += input_str;
        functionCall += ",";
        functionCall += input_end;
        functionCall += ")";

        test.Begin( functionCall, "Should be " + expect );
        test.Result( expect, actual );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["Recursive1"];
        char input_str = 'a';
        char input_end = 'g';
        string expect = "abcdefg";
        string actual = Alphabet_Recursive( input_str, input_end );

        string functionCall = "Alphabet_Recursive(";
        functionCall += input_str;
        functionCall += ",";
        functionCall += input_end;
        functionCall += ")";

        test.Begin( functionCall, "Should be " + expect );
        test.Result( expect, actual );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["Recursive2"];
        char input_str = 'L';
        char input_end = 'P';
        string expect = "LMNOP";
        string actual = Alphabet_Recursive( input_str, input_end );

        string functionCall = "Alphabet_Recursive(";
        functionCall += input_str;
        functionCall += ",";
        functionCall += input_end;
        functionCall += ")";

        test.Begin( functionCall, "Should be " + expect );
        test.Result( expect, actual );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}

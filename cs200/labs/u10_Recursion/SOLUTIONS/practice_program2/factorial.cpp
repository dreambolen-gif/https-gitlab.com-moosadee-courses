#include <iostream>
#include <vector>
#include <string>
using namespace std;

#include "TesterBase.h"

int Factorial_Iterative( int n )
{
    int product = n;
    while ( n > 1 )
    {
        n--;
        product *= n;
    }
    return product;
}

int Factorial_Recursive( int n )
{
    // TODO: Write the recursive version of the Factorial function.
    if ( n == 0 ) { return 0; }                                     // SOLUTION
    if ( n == 1 ) { return 1; }                                     // SOLUTION
    return n * Factorial_Recursive( n - 1 );                        // SOLUTION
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
    else if ( argCount < 2 )
    {
        cout << "NOT ENOUGH ARGUMENTS!" << endl;
        cout << "Option 1: " << args[0] << " n" << endl;
        cout << "Option 2: " << args[0] << " test" << endl;
        return 1;
    }

    int  n = stoi( args[1] );
    int result = Factorial_Iterative( n );
    cout << "ITERATIVE: " << result << endl;
    result = Factorial_Recursive( n );
    cout << "RECURSIVE: " << result << endl;

    return 0;
}

void Tester::RunAll()
{
    m_classTest.Begin("Functions", "Factorial");

    {
        auto& test = m_classTest.subtests["Iterative1"];
        int input_n = 5;
        int expect = 120;
        int actual = Factorial_Iterative( input_n );

        test.Begin( "Factorial_Iterative(" + to_string( input_n ) + ")",
                    "Should be " + to_string(expect) );
        test.Result( to_string(expect), to_string(actual) );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}

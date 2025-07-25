#include <algorithm>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

#include "TesterBase.h"

void BubbleSort( vector<string> &data )
{
    // TODO: Implement bubble sort
    for ( size_t i = 0; i < data.size() - 1; i++ )                  // SOLUTION
    {                                                               // SOLUTION
        for ( size_t j = 0; j < data.size() - i - 1; j++ )          // SOLUTION
        {                                                           // SOLUTION
            if ( data[j] > data[j+1] )                              // SOLUTION
            {                                                       // SOLUTION
                swap( data[j], data[j+1] );                         // SOLUTION
            }                                                       // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
}

// DO NOT EDIT BELOW THIS LINE!

class BubbleSortTester : public cutest::TesterBase
{
public:
    BubbleSortTester() : cutest::TesterBase( "test-bubblesort.org" ) { }
    void RunAll();
};

int main( int argCount, char* args[] )
{
    cout << "Run tester..." << endl;
    BubbleSortTester tester;
    tester.RunAll();
    return 0;
}

void BubbleSortTester::RunAll()
{
    m_classTest.Begin("Functions", "BubbleSort functionality");

    {
        auto& test = m_classTest.subtests["BubbleSort1"];
        vector<string> input_data
            = { "c", "i", "h", "y", "l", "l" };
        vector<string> result = input_data;

        BubbleSort( result );
        vector<string> expect = { "c", "h", "i", "l", "l", "y" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "BubbleSort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["BubbleSort2"];
        vector<string> input_data
            = { "s", "c", "e", "c", "s", "a" };
        vector<string> result = input_data;

        BubbleSort( result );
        vector<string> expect = { "a", "c", "c", "e", "s", "s" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "BubbleSort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}

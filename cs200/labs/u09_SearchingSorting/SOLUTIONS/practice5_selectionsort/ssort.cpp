#include <algorithm>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

#include "TesterBase.h"

void SelectionSort( vector<string>& data )
{
    // TODO: Implement selection sort
    for ( size_t i = 0; i < data.size() - 1; i++)                   // SOLUTION
    {                                                               // SOLUTION
        size_t minIndex = i;                                        // SOLUTION
                                                                    // SOLUTION
        for ( size_t j = i + 1; j < data.size(); j++ )              // SOLUTION
        {                                                           // SOLUTION
            if ( data[j] < data[minIndex] )                         // SOLUTION
            {                                                       // SOLUTION
                minIndex = j;                                       // SOLUTION
            }                                                       // SOLUTION
        }                                                           // SOLUTION
                                                                    // SOLUTION
        if ( minIndex != i )                                        // SOLUTION
        {                                                           // SOLUTION
            swap( data[i], data[minIndex] );                        // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
}

// DO NOT EDIT BELOW THIS LINE!

class SelectionSortTester : public cutest::TesterBase
{
public:
    SelectionSortTester() : cutest::TesterBase( "test-selectionsort.org" ) { }
    void RunAll();
};

int main( int argCount, char* args[] )
{
    cout << "Run tester..." << endl;
    SelectionSortTester tester;
    tester.RunAll();
    return 0;
}

void SelectionSortTester::RunAll()
{
    m_classTest.Begin("Functions", "SelectionSort functionality");

    {
        auto& test = m_classTest.subtests["SelectionSort1"];
        vector<string> input_data
            = { "c", "i", "h", "y", "l", "l" };
        vector<string> result = input_data;

        SelectionSort( result );
        vector<string> expect = { "c", "h", "i", "l", "l", "y" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "SelectionSort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["SelectionSort2"];
        vector<string> input_data
            = { "s", "c", "e", "c", "s", "a" };
        vector<string> result = input_data;

        SelectionSort( result );
        vector<string> expect = { "a", "c", "c", "e", "s", "s" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "SelectionSort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}

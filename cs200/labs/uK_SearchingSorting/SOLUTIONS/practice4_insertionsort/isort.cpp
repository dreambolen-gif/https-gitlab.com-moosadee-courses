#include <algorithm>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

#include "TesterBase.h"

void InsertionSort( vector<string>& data )
{
    size_t i = 1;
    // TODO: Implement insertion sort
    while ( i < data.size() )                                       // SOLUTION
    {                                                               // SOLUTION
        size_t j = i;                                               // SOLUTION
        while ( j > 0 && data[j-1] > data[j] )                      // SOLUTION
        {                                                           // SOLUTION
            swap( data[j], data[j-1] );                             // SOLUTION
            j = j - 1;                                              // SOLUTION
        }                                                           // SOLUTION
                                                                    // SOLUTION
        i = i + 1;                                                  // SOLUTION
    }                                                               // SOLUTION
}

// DO NOT EDIT BELOW THIS LINE!

class InsertionSortTester : public cutest::TesterBase
{
public:
    InsertionSortTester() : cutest::TesterBase( "test-insertionsort.org" ) { }
    void RunAll();
};

int main( int argCount, char* args[] )
{
    cout << "Run tester..." << endl;
    InsertionSortTester tester;
    tester.RunAll();
    return 0;
}

void InsertionSortTester::RunAll()
{
    m_classTest.Begin("Functions", "InsertionSort functionality");

    {
        auto& test = m_classTest.subtests["InsertionSort1"];
        vector<string> input_data
            = { "c", "i", "h", "y", "l", "l" };
        vector<string> result = input_data;

        InsertionSort( result );
        vector<string> expect = { "c", "h", "i", "l", "l", "y" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "InsertionSort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["InsertionSort2"];
        vector<string> input_data
            = { "s", "c", "e", "c", "s", "a" };
        vector<string> result = input_data;

        InsertionSort( result );
        vector<string> expect = { "a", "c", "c", "e", "s", "s" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "InsertionSort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}


#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

#include "TesterBase.h"

vector<size_t> LinearSearch_PartialMatch( const vector<string>& data, string findme )
{
    vector<size_t> indices;
    // TODO: Implement linear search; store matches in the
    //       `indices` vector instead of returning the index right away.
    for ( size_t i = 0; i < data.size(); i++ )                      // SOLUTION
    {                                                               // SOLUTION
        if ( data[i].find( findme ) != string::npos )               // SOLUTION
        {                                                           // SOLUTION
            indices.push_back( i );                                 // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
    return indices; // Return all matching indices
}

// DO NOT EDIT BELOW THIS LINE!

class LinearSearchTester : public cutest::TesterBase
{
public:
    LinearSearchTester() : cutest::TesterBase( "test-linearsearch.org" ) { }
    void RunAll();
};

int main( int argCount, char* args[] )
{
    cout << "Run tester..." << endl;
    LinearSearchTester tester;
    tester.RunAll();
    return 0;
}

void LinearSearchTester::RunAll()
{
    m_classTest.Begin("Functions", "LinearSearch functionality");

    {
        auto& test = m_classTest.subtests["LinearSearch find items"];
        vector<string> input_data = { "catwalk", "vacate", "dogpark", "locate",
            "donuts", "cathode" };
        string         input_findme = "cat";
        vector<size_t> result = LinearSearch_PartialMatch( input_data, input_findme );
        vector<size_t> expect = { 0, 1, 3, 5 };

        string input_data_str = cutest::VectorToString(input_data);
        string result_str = cutest::VectorToString( result );
        string expect_str = cutest::VectorToString( expect );

        test.Begin(
            "LinearSearch(" + input_data_str + ","
            + input_findme + ")",
            "Should return " + expect_str );
        test.Result( expect_str, result_str );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["LinearSearch no items found"];
        vector<string> input_data = { "catwalk", "vacate", "dogpark", "locate",
            "donuts", "cathode" };
        string         input_findme = "CHICKEN";
        vector<size_t> result = LinearSearch_PartialMatch( input_data, input_findme );
        vector<size_t> expect = {};

        string input_data_str = cutest::VectorToString(input_data);
        string result_str = cutest::VectorToString( result );
        string expect_str = cutest::VectorToString( expect );

        test.Begin(
            "LinearSearch(" + input_data_str + ","
            + input_findme + ")",
            "Should return " + expect_str );
        test.Result( expect_str, result_str );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}

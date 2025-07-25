#include <iostream>
#include <fstream>
#include <limits>
#include <vector>
#include <string>
using namespace std;

#include "TesterBase.h"

int BinarySearch_GetFirstFoundIndex(
    const vector<string>& data, string findme )
{
    // TODO: Implement binary search
    int left = 0;                                                   // SOLUTION
    int right = data.size()-1;                                      // SOLUTION
    while ( left <= right )                                         // SOLUTION
    {                                                               // SOLUTION
        int mid = int( ( left + right ) / 2 );                      // SOLUTION
        if ( data[mid] < findme )                                   // SOLUTION
        {                                                           // SOLUTION
            left = mid + 1;                                         // SOLUTION
        }                                                           // SOLUTION
        else if ( data[mid] > findme )                              // SOLUTION
        {                                                           // SOLUTION
            right = mid - 1;                                        // SOLUTION
        }                                                           // SOLUTION
        else                                                        // SOLUTION
        {                                                           // SOLUTION
            return mid;                                             // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION

    // Not found
    return numeric_limits<int>::max(); // return an invalid index
}

// DO NOT EDIT BELOW THIS LINE!

class BinarySearchTester : public cutest::TesterBase
{
public:
    BinarySearchTester() : cutest::TesterBase( "test-binarysearch.org" ) { }
    void RunAll();
};

int main( int argCount, char* args[] )
{
    cout << "Run tester..." << endl;
    BinarySearchTester tester;
    tester.RunAll();
    return 0;
}

void BinarySearchTester::RunAll()
{
    m_classTest.Begin("Functions", "BinarySearch functionality");

    {
        auto& test = m_classTest.subtests["BinarySearch find items"];
        vector<string> input_data = { "catwalk", "copycat", "dog", "dogpark", "elephantrun", "hotdog" };
        string input_findme = "dog";
        size_t result = BinarySearch_GetFirstFoundIndex( input_data, input_findme );
        size_t expect = 2;

        test.Begin(
            "BinarySearch(" + cutest::VectorToString( input_data ) + ","
            + input_findme + ")",
            "Should return " + to_string( expect ) );
        test.Result( to_string(expect), to_string(result) );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["BinarySearch item not found"];
        vector<string> input_data = { "catwalk", "copycat", "dog", "dogpark", "elephantrun", "hotdog" };
        string input_findme = "CHICKEN";
        size_t result = BinarySearch_GetFirstFoundIndex( input_data, input_findme );
        size_t expect = numeric_limits<int>::max();

        test.Begin(
            "BinarySearch(" + cutest::VectorToString( input_data ) + ","
            + input_findme + ")",
            "Should return " + to_string( expect ) );
        test.Result( to_string(expect), to_string(result) );
        test.End();
    }

    m_classTest.End();
    ReportResults();
}

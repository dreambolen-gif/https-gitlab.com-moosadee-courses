#include <algorithm>
#include <iostream>
#include <fstream>
#include <limits>
#include <vector>
#include <string>
using namespace std;

#include "Functions.h"
#include "../../cutest/TesterBase.h"

class SearchSortTester : public cutest::TesterBase
{
public:
    SearchSortTester() : cutest::TesterBase( "test-searchsort.org" ) { }
    void RunAll();
    void Test_Search();
    void Test_Sort();
};

int main( int argCount, char* args[] )
{    // ARGUMENT CHECK:
    if ( argCount == 2 && string( args[1] ) == "test" )
    {
        cout << "Run tester..." << endl;
        SearchSortTester tester; tester.RunAll();
        return 0;
    }

    string filename = "mo_native_plants.txt";
    ifstream input( filename );
    if ( input.fail() )
    {
        cout << "Error, couldn't find \"" << filename << "\"!" << endl;
        return 1;
    }

    vector<string> nativePlants;
    cout << " - Loading data..." << endl;
    LoadFile( input, nativePlants );
    cout << " - Sorting data..." << endl;
    Sort( nativePlants );
    cout << " - Display data:" << endl;
    Display( nativePlants );
    cout << endl << "SEARCH" << endl;
    string findme = GetUserInput( "Enter a search term" );
    cout << endl;
    cout << " - Search data..." << endl;
    int result = Search( nativePlants, findme );
    cout << "   - RESULT INDEX:  " << result << endl;
    cout << "   - RESULT RECORD: " << nativePlants[result] << endl;

    return 0;
}

void SearchSortTester::RunAll()
{
    m_classTest.Begin("Functions", "All functionality");
    Test_Search();
    Test_Sort();
    m_classTest.End();
    ReportResults();
}

void SearchSortTester::Test_Sort()
{
    {
        auto& test = m_classTest.subtests["Sort1"];
        vector<string> input_data
            = { "c", "i", "h", "y", "l", "l" };
        vector<string> result = input_data;

        Sort( result );
        vector<string> expect = { "c", "h", "i", "l", "l", "y" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "Sort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["Sort2"];
        vector<string> input_data
            = { "s", "c", "e", "c", "s", "a" };
        vector<string> result = input_data;

        Sort( result );
        vector<string> expect = { "a", "c", "c", "e", "s", "s" };

        string expect_string = cutest::VectorToString( expect );
        string result_string = cutest::VectorToString( result );

        test.Begin(
            "Sort(" + cutest::VectorToString( input_data ) + ")",
            "Should return " + expect_string );
        test.Result( expect_string, result_string );
        test.End();
    }
}

void SearchSortTester::Test_Search()
{
    {
        auto& test = m_classTest.subtests["Search find items"];
        vector<string> input_data = { "catwalk", "copycat", "dog", "dogpark", "elephantrun", "hotdog" };
        string input_findme = "dog";
        int result = Search( input_data, input_findme );
        int expect = 2;

        test.Begin(
            "Search(" + cutest::VectorToString( input_data ) + ","
            + input_findme + ")",
            "Should return " + to_string( expect ) );
        test.Result( to_string(expect), to_string(result) );
        test.End();
    }

    {
        auto& test = m_classTest.subtests["Search item not found"];
        vector<string> input_data = { "catwalk", "copycat", "dog", "dogpark", "elephantrun", "hotdog" };
        string input_findme = "CHICKEN";
        int result = Search( input_data, input_findme );
        int expect = numeric_limits<int>::max();

        test.Begin(
            "Search(" + cutest::VectorToString( input_data ) + ","
            + input_findme + ")",
            "Should return " + to_string( expect ) );
        test.Result( to_string(expect), to_string(result) );
        test.End();
    }
}


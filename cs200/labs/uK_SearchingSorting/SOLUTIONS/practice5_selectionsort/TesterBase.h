#ifndef _TESTER_H
#define _TESTER_H

#include <functional>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <map>

namespace cutest
{
    const std::string COLOR_CLEAR       = "\033[0m";
    const std::string COLOR_RED         = "\033[0;31m";
    const std::string COLOR_HIGHLIGHT   = "\033[37;45m";

    template <typename T>
    std::string ToString( const T& value )
    {
        std::stringstream ss;
        ss << value;
        return ss.str();
    }

    template <typename T>
    std::string VectorToString( std::vector<T> data )
    {
        std::string text = "";

        for ( auto& item : data )
        {
            if ( text != "" ) { text += ", "; }
            text += ToString( item );
        }

        return std::string( "{" + text + "}" );
    }

enum class TestResult { NOTRUN, FAIL, PASS };

std::string TestResultToString( TestResult result );

struct TestItem
{
    std::string unit;
    std::string description;
    std::string context;
    std::string expect;
    std::string actual;
    TestResult result;

    std::map<std::string, TestItem> subtests;
    bool allSubtestsPass;

    void AddContext( std::string text );

    void Begin( std::string unit, std::string description = "" );
    void Result( std::string expect, std::string actual );
    void Result( float expect, float actual );
    void Result( int expect, int actual );
    void End();
};

class TesterBase
{
public:
    TesterBase( std::string filename );
    virtual ~TesterBase();

    template <typename T>
    TestResult Test_Match( T expect, T actual )
        {
            return ( actual == expect )
                ? TestResult::PASS
                : TestResult::FAIL;
        }

    void ReportResults();

protected:
    void ReportResults( TestItem& test, int level );
    TestResult TallyResults( TestItem& test, int& totalTests,
                             int& totalPass, int& totalFail );
    std::ofstream m_outfile;
    TestItem m_classTest;
};

}

#endif

#include "TesterBase.h"

#include <iostream>

namespace cutest
{
    std::string TestResultToString( TestResult result )
    {
        if ( result == TestResult::NOTRUN )
        {
            return "[NOTRUN]";
        }
        else if ( result == TestResult::FAIL )
        {
            return "[FAIL]";
        }
        else if ( result == TestResult::PASS )
        {
            return "[PASS]";
        }
        return "[ERROR]";
    }

    void TestItem::AddContext( std::string text )
    {
        context += text + "\n";
    }

    void TestItem::Begin( std::string unit, std::string description )
    {
        this->unit = unit;
        this->description = description;
        this->context = "";
        this->result = TestResult::NOTRUN;
        this->allSubtestsPass = false;
    }

    void TestItem::Result( std::string expect, std::string actual )
    {
        this->expect = expect;
        this->actual = actual;
        result = ( expect == actual )
            ? TestResult::PASS
            : TestResult::FAIL;
    }

    void TestItem::Result( float expect, float actual )
    {
        Result( std::to_string( expect ), std::to_string( actual ) );
    }

    void TestItem::Result( int expect, int actual )
    {
        Result( std::to_string( expect ), std::to_string( actual ) );
    }

    void TestItem::End()
    {
    }

    TesterBase::TesterBase( std::string filename )
    {
        m_outfile.open( filename );
    }

    TesterBase::~TesterBase()
    {
        m_outfile.close();
    }

    TestResult TesterBase::TallyResults( TestItem& test, int& totalTests,
                                         int& totalPass, int& totalFail )
    {
        bool allPass = true;
        for ( auto& subtest : test.subtests )
        {
            totalTests++;
            TestResult subPass = TallyResults( subtest.second,
                                               totalTests, totalPass,
                                               totalFail );
            if ( subPass == TestResult::FAIL )
            {
                test.result = TestResult::FAIL;
                allPass = false;
                totalFail++;
            }
            else
            {
                totalPass++;
            }
        }

        if ( test.result == TestResult::NOTRUN && allPass )
        {
            test.result = TestResult::PASS;
        }

        return test.result;
    }

    void TesterBase::ReportResults()
    {
        int totalTests = 0, totalPass = 0, totalFail = 0;
        TallyResults( m_classTest, totalTests, totalPass, totalFail );
        ReportResults( m_classTest, 1 );
        // Summary information
        std::cout << std::endl;
        std::cout << "  #" << std::string( 45, '-' ) << std::endl;
        std::cout << "  # TESTING COMPLETE." << std::endl
                  << "  # TOTAL TESTS: " << totalTests
                  << ", PASS:  " << totalPass
                  << ", FAIL:  " << totalFail << std::endl;
        if ( totalFail == 0 && totalPass == totalTests )
        {
            std::cout << COLOR_HIGHLIGHT << "  #"
                      << std::string( 15, '*' )
                      << "   PERFECT!   "
                      << std::string( 15, '*' )
                      << std::endl << COLOR_CLEAR;
        }
        std::cout << "  #" << std::string( 45, '-' ) << std::endl;

        m_outfile << "# RESULT" << std::endl;
        m_outfile << "#" << std::string( 79, '-' ) << std::endl;
        m_outfile << " TESTING COMPLETE." << std::endl
                  << " TOTAL TESTS: " << totalTests
                  << ", PASS:  " << totalPass
                  << ", FAIL:  " << totalFail << std::endl;
        if ( totalFail == 0 && totalPass == totalTests )
        {
            m_outfile << " #"
                      << std::string( 20, '*' )
                      << "   PERFECT!   "
                      << std::string( 20, '*' )
                      << std::endl;
        }
        m_outfile << "#" << std::string( 79, '-' ) << std::endl;
    }

    void TesterBase::ReportResults( TestItem& test, int level )
    {
        // TODO: Clean this up!

        if ( level == 2 )
        {
            std::cout << std::endl;
        }

        if ( test.result == TestResult::FAIL )
        {
            std::cout << COLOR_RED << std::endl;
        }

        std::cout << "  " << std::string( level, ' ' ) << " "
                  << TestResultToString( test.result ) << " "
                  << test.unit;

        m_outfile << std::string( level, '*' ) << " "
                  << TestResultToString( test.result ) << " "
                  << test.unit;

        if ( test.description != "" ) {
            std::cout << "   - " << test.description;
            m_outfile << " - " << test.description;
        }

        if ( test.context != "" && test.result == TestResult::FAIL ) {
            std::cout << std::endl
                      << "  " << std::string( level+8, ' ' )
                      << "Context: " << test.context;

            m_outfile << std::endl
                      << std::string( level+8, ' ' )
                      << "Context: " << test.context;
        }
        else {
            std::cout << std::endl;
            m_outfile << std::endl;
        }

        if ( test.result == TestResult::FAIL && test.expect != "" )
        {
            std::cout << "  " << std::string( level+8, ' ' )
                      << "- EXPECTED: [" << test.expect << "]\t";
            std::cout << "  " << std::string( level+8, ' ' )
                      << "- ACTUAL:   [" << test.actual << "]" << std::endl;

            m_outfile << std::string( level+8, ' ' )
                      << "- EXPECTED: [" << test.expect << "]\t";
            m_outfile << std::string( level+8, ' ' )
                      << "- ACTUAL:   [" << test.actual << "]" << std::endl;

        }

        std::cout << COLOR_CLEAR;

        // Display subtests
        for ( auto& subtest : test.subtests )
        {
            ReportResults( subtest.second, level+1 );
        }
    }

}

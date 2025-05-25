// DON'T MODIFY THIS FILE!
#include "../../cutest/TesterBase.h"

#include "Functions.h"
#include "FunctionTester.h"

#include <iostream>
#include <string>
using namespace std;

void FunctionTester::RunAll()
{
    m_classTest.Begin("Functions", "All tests pass?");
    Test_ScoreToFinalGrade();
    Test_CalculateGPA();
    Test_CalculateClassPercent();
    m_classTest.End();
    ReportResults();
}

void FunctionTester::Test_ScoreToFinalGrade()
{
    std::string testFunction = "ScoreToFinalGrade";

    {
        auto& test = m_classTest.subtests[testFunction + "1"];
        float input = 89.5;
        string strResult = "";
        strResult += ScoreToFinalGrade( input );
        string expected = "A";

        test.Begin(
            "ScoreToFinalGrade(" + to_string( input ) + ")",
            "Should be grade " + expected );
        test.Result(expected, strResult);
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction + "2"];
        float input = 79.5;
        string strResult = "";
        strResult += ScoreToFinalGrade( input );
        string expected = "B";

        test.Begin(
            "ScoreToFinalGrade(" + to_string( input ) + ")",
            "Should be grade " + expected );
        test.Result(expected, strResult);
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction + "3"];
        float input = 69.5;
        string strResult = "";
        strResult += ScoreToFinalGrade( input );
        string expected = "C";

        test.Begin(
            "ScoreToFinalGrade(" + to_string( input ) + ")",
            "Should be grade " + expected );
        test.Result(expected, strResult);
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction + "4"];
        float input = 59.5;
        string strResult = "";
        strResult += ScoreToFinalGrade( input );
        string expected = "D";

        test.Begin(
            "ScoreToFinalGrade(" + to_string( input ) + ")",
            "Should be grade " + expected );
        test.Result(expected, strResult);
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction + "5"];
        float input = 50;
        string strResult = "";
        strResult += ScoreToFinalGrade( input );
        string expected = "F";

        test.Begin(
            "ScoreToFinalGrade(" + to_string( input ) + ")",
            "Should be grade " + expected );
        test.Result(expected, strResult);
        test.End();
    }
}

void FunctionTester::Test_CalculateGPA()
{
    std::string testFunction = "CalculateGPA";

    {
        auto& test = m_classTest.subtests[testFunction + "1"];
        vector<char> input = { 'A', 'B', 'C' };
        float result = CalculateGPA( input );
        float expect = 3.0;

        string inputStr = "";
        for ( auto& i : input )
        {
            if ( inputStr != "" ) { inputStr += ","; }
            inputStr += i;
        }

        test.Begin(
            "CalculateGPA({" + inputStr + "})",
            "Should be grade " + to_string( expect ));
        test.Result(to_string(expect), to_string(result));
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction + "2"];
        vector<char> input = { 'A','A' };
        float result = CalculateGPA( input );
        float expect = 4.0;

        string inputStr = "";
        for ( auto& i : input )
        {
            if ( inputStr != "" ) { inputStr += ","; }
            inputStr += i;
        }

        test.Begin(
            "CalculateGPA({" + inputStr + "})",
            "Should be grade " + to_string( expect ));
        test.Result(to_string(expect), to_string(result));
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction + "3"];
        vector<char> input = { 'B', 'C', 'D' };
        float result = CalculateGPA( input );
        float expect = 2.0;

        string inputStr = "";
        for ( auto& i : input )
        {
            if ( inputStr != "" ) { inputStr += ","; }
            inputStr += i;
        }

        test.Begin(
            "CalculateGPA({" + inputStr + "})",
            "Should be grade " + to_string( expect ));
        test.Result(to_string(expect), to_string(result));
        test.End();
    }
}


void FunctionTester::Test_CalculateClassPercent()
{
    std::string testFunction = "CalculateClassPercent";

    {
        auto& test = m_classTest.subtests[testFunction + "1"];
        vector<AssignmentType> input(2);
        input[0] = { "Exam", 100, 50 };
        input[1] = { "Homework", 100, 50 };
        float result = CalculateClassPercent( "XYZ", input );
        float expect = 100;

        string inputStr = "";
        for ( auto& i : input )
        {
            if ( inputStr != "" ) { inputStr += ","; }
            inputStr += "[" + to_string(i.scorePercent) + "/" + to_string(i.classWeightPercent) + "]";
        }

        test.Begin(
            "CalculateClassPercent({" + inputStr + "})",
            "Should be " + to_string( expect ));
        test.Result(to_string(expect), to_string(result));
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction + "1"];
        vector<AssignmentType> input(2);
        input[0] = { "Exam", 50, 60 };
        input[1] = { "Homework", 50, 40 };
        float result = CalculateClassPercent( "XYZ", input );
        float expect = 50;

        string inputStr = "";
        for ( auto& i : input )
        {
            if ( inputStr != "" ) { inputStr += ","; }
            inputStr += "[" + to_string(i.scorePercent) + "/" + to_string(i.classWeightPercent) + "]";
        }

        test.Begin(
            "CalculateClassPercent({" + inputStr + "})",
            "Should be " + to_string( expect ));
        test.Result(to_string(expect), to_string(result));
        test.End();
    }
}

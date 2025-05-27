#include "../../cutest/TesterBase.h"

#include "Fraction.h"
#include "FractionTester.h"

#include <iostream>
#include <string>
using namespace std;

void FractionTester::RunAll()
{
    m_classTest.Begin("Fraction", "Test Fraction functionality");
    Test_Fraction_Constructors();
    Test_Fraction_Setup();
    Test_Fraction_SetNum();
    Test_Fraction_SetDenom();
    Test_Fraction_CommonDenom();
    Test_Fraction_GetNum();
    Test_Fraction_GetDenom();
    Test_Fraction_GetDecimal();
    Test_Fraction_GetString();
    m_classTest.End();
    ReportResults();
}

void FractionTester::Test_Fraction_Constructors()
{
    std::string testFunction = m_classTest.unit + "::Constructor";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Default ctor-Check values after instantiation");
        Fraction obj;
        test.AddContext("Fraction obj;");

        test.subtests["A"].Begin("m_num", "Correct initial value?");
        test.subtests["A"].Result(to_string(1), to_string(obj.m_num));
        test.subtests["A"].End();

        test.subtests["B"].Begin("m_den", "Correct initial value?");
        test.subtests["B"].Result(to_string(1), to_string(obj.m_den));
        test.subtests["B"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Default ctor-Check values after instantiation");
        Fraction obj(3, 4);
        test.AddContext("Fraction obj(3, 4);");

        test.subtests["A"].Begin("m_num", "Correct initial value?");
        test.subtests["A"].Result(to_string(3), to_string(obj.m_num));
        test.subtests["A"].End();

        test.subtests["B"].Begin("m_den", "Correct initial value?");
        test.subtests["B"].Result(to_string(4), to_string(obj.m_den));
        test.subtests["B"].End();
        test.End();
    }
    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_Setup()
{
    std::string testFunction = m_classTest.unit + "::Setup";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Call Setup, check valid values");
        Fraction obj;
        obj.Setup(3, 4);
        test.AddContext("Fraction obj; obj.Setup(3, 4);");

        test.subtests["A"].Begin("m_num", "Correct value?");
        test.subtests["A"].Result(to_string(3), to_string(obj.m_num));
        test.subtests["A"].End();

        test.subtests["B"].Begin("m_den", "Correct value?");
        test.subtests["B"].Result(to_string(4), to_string(obj.m_den));
        test.subtests["B"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Set denominator, don't overwrite with invalid denominator.");
        Fraction obj;
        obj.m_den = 2;
        obj.Setup(3, 0);
        test.AddContext("Fraction obj; obj.m_den=2; obj.Setup(3, 0);");

        test.subtests["A"].Begin("m_den", "Correct value?");
        test.subtests["A"].Result(to_string(2), to_string(obj.m_den));
        test.subtests["A"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_SetNum()
{
    std::string testFunction = m_classTest.unit + "::SetNum";
    m_classTest.subtests[testFunction].Begin("SetNum");

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Call " + testFunction + ", check variable");
        Fraction obj;
        obj.SetNum(2);
        test.AddContext("Fraction obj; obj.SetNum(2);");

        test.subtests["A"].Begin("m_num", "Correct value?");
        test.subtests["A"].Result(to_string(2), to_string(obj.m_num));
        test.subtests["A"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Call " + testFunction + ", check variable");
        Fraction obj;
        obj.SetNum(-5);
        test.AddContext("Fraction obj; obj.SetNum(-5);");

        test.subtests["A"].Begin("m_num", "Correct value?");
        test.subtests["A"].Result(to_string(-5), to_string(obj.m_num));
        test.subtests["A"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_SetDenom()
{
    std::string testFunction = m_classTest.unit + "::SetDenom";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Call " + testFunction + ", check variable");
        Fraction obj;
        obj.SetDenom(1);
        test.AddContext("Fraction obj; obj.SetDenom(1);");

        test.subtests["A"].Begin("m_den", "Correct value?");
        test.subtests["A"].Result(to_string(1), to_string(obj.m_den));
        test.subtests["A"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Call " + testFunction + ", check variable");
        Fraction obj;
        obj.SetDenom(-5);
        test.AddContext("Fraction obj; obj.SetDenom(-5);");

        test.subtests["A"].Begin("m_den", "Correct value?");
        test.subtests["A"].Result(to_string(-5), to_string(obj.m_den));
        test.subtests["A"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["3"];
        test.Begin("Scenario", "Call " + testFunction + ", don't overwrite with invalid value");
        Fraction obj;
        obj.m_den = 5;
        obj.SetDenom(0);
        test.AddContext("Fraction obj; obj.m_den=5; obj.SetDenom(0);");

        test.subtests["A"].Begin("m_den", "Correct value?");
        test.subtests["A"].Result(to_string(5), to_string(obj.m_den));
        test.subtests["A"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_CommonDenom()
{
    std::string testFunction = m_classTest.unit + "::CommonDenom";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Call " + testFunction + ", check return");
        Fraction obj(1,2);
        obj.CommonDenom(3);
        test.AddContext("Fraction obj; obj.CommonDenom(3);");

        test.subtests["A"].Begin("m_num", "Correct value?");
        test.subtests["A"].Result(to_string(3), to_string(obj.m_num));
        test.subtests["A"].End();

        test.subtests["B"].Begin("m_den", "Correct value?");
        test.subtests["B"].Result(to_string(6), to_string(obj.m_den));
        test.subtests["B"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Call " + testFunction + ", check return");
        Fraction obj(-2,3);
        obj.CommonDenom(5);
        test.AddContext("Fraction obj; obj.CommonDenom(3);");

        test.subtests["A"].Begin("m_num", "Correct value?");
        test.subtests["A"].Result(to_string(-10), to_string(obj.m_num));
        test.subtests["A"].End();

        test.subtests["B"].Begin("m_den", "Correct value?");
        test.subtests["B"].Result(to_string(15), to_string(obj.m_den));
        test.subtests["B"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_GetNum()
{
    std::string testFunction = m_classTest.unit + "::GetNum";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Set variable, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_num = 2;
        test.AddContext("Fraction obj; obj.GetNum();");

        test.subtests["A"].Begin("GetNum()", "Correct value?");
        test.subtests["A"].Result(to_string(2), to_string(obj.GetNum()));
        test.subtests["A"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Set variable, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_num = -5;
        test.AddContext("Fraction obj; obj.GetNum();");

        test.subtests["A"].Begin("GetNum()", "Correct value?");
        test.subtests["A"].Result(to_string(-5), to_string(obj.GetNum()));
        test.subtests["A"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_GetDenom()
{
    std::string testFunction = m_classTest.unit + "::GetDenom";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Set variable, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_den = 2;
        test.AddContext("Fraction obj; obj.GetDen();");

        test.subtests["A"].Begin("GetDenom()", "Correct value?");
        test.subtests["A"].Result(to_string(2), to_string(obj.GetDenom()));
        test.subtests["A"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Set variable, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_den = -5;
        test.AddContext("Fraction obj; obj.GetDen();");

        test.subtests["A"].Begin("GetDenom()", "Correct value?");
        test.subtests["A"].Result(to_string(-5), to_string(obj.GetDenom()));
        test.subtests["A"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_GetDecimal()
{
    std::string testFunction = m_classTest.unit + "::GetDecimal";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Set variables, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_num = 1;
        obj.m_den = 2;
        float result = obj.GetDecimal();
        test.AddContext("Fraction obj; obj.m_num = 1; obj.m_den = 2; obj.GetDecimal();");

        // Account for rounding errors!
        test.subtests["A"].Begin("GetDecimal()", "Correct value?");
        test.subtests["A"].Result(to_string(true), to_string( result >= 0.5 - 0.001));
        test.subtests["A"].End();

        test.subtests["B"].Begin("GetDecimal()", "Correct value?");
        test.subtests["B"].Result(to_string(true), to_string( result <= 0.5 + 0.001));
        test.subtests["B"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["2"];
        test.Begin("Scenario", "Set variables, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_num = 3;
        obj.m_den = 4;
        float result = obj.GetDecimal();
        test.AddContext("Fraction obj; obj.m_num = 3; obj.m_den = 4; obj.GetDecimal();");

        // Account for rounding errors!
        test.subtests["A"].Begin("GetDecimal()", "Correct value?");
        test.subtests["A"].Result(to_string(true), to_string( result >= 0.75 - 0.001));
        test.subtests["A"].End();

        test.subtests["B"].Begin("GetDecimal()", "Correct value?");
        test.subtests["B"].Result(to_string(true), to_string( result <= 0.75 + 0.001));
        test.subtests["B"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

void FractionTester::Test_Fraction_GetString()
{
    std::string testFunction = m_classTest.unit + "::GetString";
    m_classTest.subtests[testFunction].Begin(testFunction);

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Set variables, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_num = 1;
        obj.m_den = 2;
        test.AddContext("Fraction obj; obj.m_num = 1; obj.m_den = 2; obj.GetString();");

        test.subtests["A"].Begin("GetString()", "Correct value?");
        test.subtests["A"].Result("1/2", obj.GetString());
        test.subtests["A"].End();
        test.End();
    }

    {
        auto& test = m_classTest.subtests[testFunction].subtests["1"];
        test.Begin("Scenario", "Set variables, call " + testFunction + ", check return");
        Fraction obj;
        obj.m_num = 3;
        obj.m_den = 4;
        test.AddContext("Fraction obj; obj.m_num = 3; obj.m_den = 4; obj.GetString();");

        test.subtests["A"].Begin("GetString()", "Correct value?");
        test.subtests["A"].Result("3/4", obj.GetString());
        test.subtests["A"].End();
        test.End();
    }

    m_classTest.subtests[testFunction].End();
}

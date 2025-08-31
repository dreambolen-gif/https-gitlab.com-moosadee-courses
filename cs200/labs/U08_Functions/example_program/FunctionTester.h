// DON'T MODIFY THIS FILE!
#ifndef _FUNCTION_TESTER
#define _FUNCTION_TESTER

#include "Functions.h"
#include "../../cutest/TesterBase.h"

class FunctionTester : public cutest::TesterBase
{
public:
    FunctionTester() : cutest::TesterBase( "test-function.org" ) { }

    void RunAll();
    void Test_ScoreToFinalGrade();
    void Test_CalculateGPA();
    void Test_CalculateClassPercent();
};

#endif

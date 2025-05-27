#ifndef _FRACTION_TESTER
#define _FRACTION_TESTER

#include "Fraction.h"
#include "../../cutest/TesterBase.h"

class FractionTester : public cutest::TesterBase
{
public:
    FractionTester() : cutest::TesterBase( "test-fraction.org" ) { }

    void RunAll();
    void Test_Fraction_Constructors();
    void Test_Fraction_Setup();
    void Test_Fraction_SetNum();
    void Test_Fraction_SetDenom();
    void Test_Fraction_CommonDenom();
    void Test_Fraction_GetNum();
    void Test_Fraction_GetDenom();
    void Test_Fraction_GetDecimal();
    void Test_Fraction_GetString();
};

#endif

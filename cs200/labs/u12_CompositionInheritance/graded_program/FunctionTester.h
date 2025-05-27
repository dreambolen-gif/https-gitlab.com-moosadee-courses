// DON'T MODIFY THIS FILE!
#ifndef _FUNCTION_TESTER
#define _FUNCTION_TESTER

#include "../../cutest/TesterBase.h"

class FunctionTester : public cutest::TesterBase
{
public:
    FunctionTester() : cutest::TesterBase( "test-function.org" ) { }

    void RunAll();
    void Test_GenericProduct();
    void Test_FoodProduct();
    void Test_MovieProduct();
    void Test_ProductManager();
};

#endif

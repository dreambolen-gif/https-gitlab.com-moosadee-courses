#ifndef _FRACTION
#define _FRACTION

#include <string>
using namespace std;

class Fraction
{
public:
    Fraction();
    Fraction( int newNum, int newDenom );
    void Setup( int newNum, int newDenom );
    void SetNum( int newNum );
    void SetDenom( int newDenom );
    void CommonDenom( int otherDenom );

    int GetNum() const;
    int GetDenom() const;
    float GetDecimal() const;
    string GetString() const;

private:
    int m_num;
    int m_den;

    friend void Test_Fraction();
    friend class FractionTester;
};

#endif

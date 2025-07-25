#ifndef _FRACTION
#define _FRACTION

#include <string>
using namespace std;

// TODO: Declare a Fraction class

class Fraction                                                      // SOLUTION
{                                                                   // SOLUTION
public:                                                             // SOLUTION
    Fraction();                                                     // SOLUTION
    Fraction( int newNum, int newDenom );                           // SOLUTION
    void Setup( int newNum, int newDenom );                         // SOLUTION
    void SetNum( int newNum );                                      // SOLUTION
    void SetDenom( int newDenom );                                  // SOLUTION
    void CommonDenom( int otherDenom );                             // SOLUTION
                                                                    // SOLUTION
    int GetNum() const;                                             // SOLUTION
    int GetDenom() const;                                           // SOLUTION
    float GetDecimal() const;                                       // SOLUTION
    string GetString() const;                                       // SOLUTION
                                                                    // SOLUTION
private:                                                            // SOLUTION
    int m_num;                                                      // SOLUTION
    int m_den;                                                      // SOLUTION
                                                                    // SOLUTION
    friend void Test_Fraction();                                    // SOLUTION
    friend class FractionTester;                                    // SOLUTION
};                                                                  // SOLUTION

#endif

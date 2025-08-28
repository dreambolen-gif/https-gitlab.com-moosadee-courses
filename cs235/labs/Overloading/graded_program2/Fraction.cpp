#include "Fraction.h"

#include <istream>
#include <ostream>
using namespace std;

Fraction::Fraction()
{
    num = 1;
    denom = 1;
}

Fraction::Fraction( int num, int denom )
{
    this->num = num;
    this->denom = denom;
}

Fraction::Fraction( const Fraction& other )
{
    if ( this == &other ) { return; }
    this->num = other.num;
    this->denom = other.denom;
}

float Fraction::GetDecimal() const
{
    return float(num) / denom;
}

Fraction Fraction::CommonDenominatorize( const Fraction& other ) const
{
    if ( denom == other.denom )
    {
        return *this;
    }
    else
    {
        return Fraction( num * other.denom, denom * other.denom );
    }
}

ostream& operator<<( ostream& out, const Fraction& fraction )
{
    // TODO: Write the fraction in "n/d" format to the out stream.
    out << fraction.num << "/" << fraction.denom;                   // SOLUTION
    return out;
}

istream& operator>>( istream& in, Fraction& fraction )
{
    // TODO: Use the stream to load in m_num and m_denom to the fraction.
    in >> fraction.num >> fraction.denom;                           // SOLUTION
    return in;
}

Fraction& Fraction::operator=( const Fraction& other )
{
    if ( &other == this )
    {
        return *this;
    }

    // TODO: Copy num/denom over
    num = other.num;                                                // SOLUTION
    denom = other.denom;                                            // SOLUTION

    return *this;
}

Fraction operator*( const Fraction& left, const Fraction& right )
{
    return Fraction( left.num * right.num,                          // SOLUTION
                     left.denom * right.denom );                    // SOLUTION
    // TODO: Implement me!
    return Fraction(); // TODO: Remove this line!
}

Fraction operator/( const Fraction& left, const Fraction& right )
{
    return Fraction( left.num * right.denom,                        // SOLUTION
                     left.denom * right.num );                      // SOLUTION
    // TODO: Implement me!
    return Fraction(); // TODO: Remove this line!
}

Fraction operator+( const Fraction& left, const Fraction& right )
{
    if ( left.denom == right.denom )                                // SOLUTION
    {                                                               // SOLUTION
        return Fraction( left.num + right.num, left.denom );        // SOLUTION
    }                                                               // SOLUTION
    else                                                            // SOLUTION
    {                                                               // SOLUTION
        Fraction cleft = left.CommonDenominatorize( right );        // SOLUTION
        Fraction cright = right.CommonDenominatorize( left );       // SOLUTION
        return Fraction( cleft.num + cright.num, cleft.denom );     // SOLUTION
    }                                                               // SOLUTION
    // TODO: Implement me!
    return Fraction(); // TODO: Remove this line!
}

Fraction operator-( const Fraction& left, const Fraction& right )
{
    if ( left.denom == right.denom )                                // SOLUTION
    {                                                               // SOLUTION
        return Fraction( left.num - right.num, left.denom );        // SOLUTION
    }                                                               // SOLUTION
    else                                                            // SOLUTION
    {                                                               // SOLUTION
        Fraction cleft = left.CommonDenominatorize( right );        // SOLUTION
        Fraction cright = right.CommonDenominatorize( left );       // SOLUTION
        return Fraction( cleft.num - cright.num, cleft.denom );     // SOLUTION
    }                                                               // SOLUTION
    // TODO: Implement me!
    return Fraction(); // TODO: Remove this line!
}

bool operator==( const Fraction& left, const Fraction& right )
{
    Fraction cleft = left.CommonDenominatorize( right );            // SOLUTION
    Fraction cright = right.CommonDenominatorize( left );           // SOLUTION
    return ( cleft.num == cright.num                                // SOLUTION
             && cleft.denom == cright.denom );                      // SOLUTION
    // TODO: Implement me!
    return false; // TODO: Remove this line!
}

bool operator!=( const Fraction& left, const Fraction& right )
{
    Fraction cleft = left.CommonDenominatorize( right );            // SOLUTION
    Fraction cright = right.CommonDenominatorize( left );           // SOLUTION
    return !( cleft.num == cright.num                               // SOLUTION
              && cleft.denom == cright.denom );                     // SOLUTION
    // TODO: Implement me!
    return false; // TODO: Remove this line!
}

bool operator<( const Fraction& left, const Fraction& right )
{
    Fraction cleft = left.CommonDenominatorize( right );            // SOLUTION
    Fraction cright = right.CommonDenominatorize( left );           // SOLUTION
    return ( cleft.num < cright.num );                              // SOLUTION
    // TODO: Implement me!
    return false; // TODO: Remove this line!
}

bool operator>( const Fraction& left, const Fraction& right )
{
    Fraction cleft = left.CommonDenominatorize( right );            // SOLUTION
    Fraction cright = right.CommonDenominatorize( left );           // SOLUTION
    return ( cleft.num > cright.num );                              // SOLUTION
    // TODO: Implement me!
    return false; // TODO: Remove this line!
}

bool operator<=( const Fraction& left, const Fraction& right )
{
    return ( left < right || left == right );                       // SOLUTION
    // TODO: Implement me!
    return false; // TODO: Remove this line!
}

bool operator>=( const Fraction& left, const Fraction& right )
{
    return ( left > right || left == right );                       // SOLUTION
    // TODO: Implement me!
    return false; // TODO: Remove this line!
}

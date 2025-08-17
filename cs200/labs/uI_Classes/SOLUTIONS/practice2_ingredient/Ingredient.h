#ifndef _INGREDIENT
#define _INGREDIENT

#include <string>
using namespace std;

class Ingredient
{
public:
    void Setup( string new_name, string new_unit, float new_amount );
    void Display();

private:
    // Member variables
    string m_name = "unset";
    string m_unit = "unset";
    float  m_amount = 0;
};

#endif

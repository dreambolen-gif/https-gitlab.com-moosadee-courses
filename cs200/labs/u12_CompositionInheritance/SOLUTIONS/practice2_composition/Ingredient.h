#ifndef _INGREDIENT
#define _INGREDIENT

#include <string>
using namespace std;

class Ingredient
{
public:
    Ingredient();
    Ingredient( string newName, float newAmount, string newUnitType );
    void Setup( string newName, float newAmount, string newUnitType );

    string GetName() const;
    float GetAmount() const;
    string GetUnit() const;

private:
    string m_name;
    float m_amount;
    string m_unitType;
};

#endif

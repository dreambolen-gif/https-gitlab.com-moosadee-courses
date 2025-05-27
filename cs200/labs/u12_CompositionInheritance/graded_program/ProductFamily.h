#ifndef _PRODUCTFAMILY
#define _PRODUCTFAMILY

#include <string>
using namespace std;

class GenericProduct
{
public:
    GenericProduct();
    GenericProduct( string newName, float newPrice );

    void SetName( string newName );
    void SetPrice( float newPrice );

    string GetName() const;
    float GetPrice() const;

protected:
    string m_name;
    float m_price;

    friend class FunctionTester;
};

class FoodProduct : public GenericProduct
{
public:
    FoodProduct();
    FoodProduct( string newName, float newPrice,
                 int newCalories, string newBrand );
    void SetCalories( int newCalories );
    void SetBrand( string newBrand );

    int GetCalories() const;
    string GetBrand() const;

protected:
    int m_calories;
    string m_brand;

    friend class FunctionTester;
};

// TODO: Create the MovieProduct class declaration.
// MAKE SURE TO ADD "friend class FunctionTester;" IN THERE SOMEWHERE!

#endif

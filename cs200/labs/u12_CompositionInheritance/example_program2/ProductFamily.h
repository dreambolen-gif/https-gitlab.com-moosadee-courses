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
class MovieProduct : public GenericProduct                          // SOLUTION
{                                                                   // SOLUTION
public:                                                             // SOLUTION
    MovieProduct();                                                 // SOLUTION
    MovieProduct( string newName, float newPrice,                   // SOLUTION
                  string newRating, int newYear );                  // SOLUTION
                                                                    // SOLUTION
    void SetRating( string newRating );                             // SOLUTION
    void SetYear( int newYear );                                    // SOLUTION
                                                                    // SOLUTION
    string GetRating() const;                                       // SOLUTION
    int GetYear() const;                                            // SOLUTION
protected:                                                          // SOLUTION
    string m_rating;                                                // SOLUTION
    int m_year;                                                     // SOLUTION
                                                                    // SOLUTION
    friend class FunctionTester;                                    // SOLUTION
};                                                                  // SOLUTION

#endif

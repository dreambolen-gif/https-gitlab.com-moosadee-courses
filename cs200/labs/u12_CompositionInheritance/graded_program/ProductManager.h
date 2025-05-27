#ifndef _PRODUCTMANAGER
#define _PRODUCTMANAGER

#include <vector>
using namespace std;

#include "ProductFamily.h"

class ProductManager
{
public:
    void AddProduct( GenericProduct newProduct );
    void AddProduct( FoodProduct newProduct );
    // TODO: Add a function to add a MovieProduct.


    void DisplayAllProducts() const;

private:
    vector<GenericProduct> m_genericProducts;
    vector<FoodProduct> m_foodProducts;
    // TODO: Add a vector to store movie products.

    friend class FunctionTester;
};

#endif

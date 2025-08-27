#include "Product.h"

#include <vector>
using namespace std;

// TODO: Declare the ProductManager class
class ProductManager                                                // SOLUTION
{                                                                   // SOLUTION
public:                                                             // SOLUTION
    static void AddProduct( Product new_product );                  // SOLUTION
    static void AddProduct( string name, float price, int year );   // SOLUTION
    static void Display();                                          // SOLUTION
                                                                    // SOLUTION
private:                                                            // SOLUTION
    static vector<Product> products;                                // SOLUTION
};


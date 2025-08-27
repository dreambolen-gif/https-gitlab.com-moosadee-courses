#include <iostream>
#include <iomanip>
#include <string>
#include <map>
using namespace std;


int main()
{
    cout << "MAP PROGRAM" << endl;
    cout << fixed << setprecision( 2 );

    cout << endl << "Declare a map with string keys and"
         << " float values..." << endl;
    map<string, float> product_prices;                              // SOLUTION

    cout << endl << "Set up 3 product names and their"
         << " prices in the map..." << endl;
    product_prices["burrito"] = 1.29;                               // SOLUTION
    product_prices["taco"] = 1.29;                                  // SOLUTION
    product_prices["quesadilla"] = 2.36;                            // SOLUTION

    cout << endl << "Iterating over the map to display"
         << " each element's key and value..." << endl;
    for ( auto& item : product_prices )                             // SOLUTION
    {                                                               // SOLUTION
        cout << "Item: " << item.first << ", Price: $"
             << item.second << endl;                                // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "Enter a food: ";
    string choice;
    cin >> choice;

    cout << "The price of this item is... $";
    cout << product_prices[ choice ] << endl;                       // SOLUTION

    cout << endl << "THE END" << endl;
    return 0;
}

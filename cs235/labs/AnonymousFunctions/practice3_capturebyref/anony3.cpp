#include <iostream>
#include <vector>
#include <string>
using namespace std;

void Display( const vector<string>& vec )
{
    cout << "[";
    for ( size_t i = 0; i < vec.size(); i++ )
    {
        if ( i != 0 ) { cout << ", "; }
        cout << i << "=" << vec[i];
    }
    cout << "]";
    cout << endl;
}

int main()
{
    vector<string> data = { "bread", "cheese", "lettuce", "tomato",
        "mayo", "bread" };

    cout << endl << "Vector before anonymous function:" << endl;
    Display( data );

    string findme, replacewith;
    cout << endl << "Search for which term? ";
    cin >> findme;
    cout << "Replace with what? ";
    cin >> replacewith;

    [&] // Capture clause - Capture everything in scope by-reference
        () // No parameters
        -> void // No return type
        {
            // Changes made to data[i] within here will be reflected in main().
            // TODO: Implement linear search
            for ( size_t i = 0; i < data.size(); i++ )              // SOLUTION
            {                                                       // SOLUTION
                if ( data[i] == findme )                            // SOLUTION
                {                                                   // SOLUTION
                    cout << "Item #" << i                           // SOLUTION
                         << " replace " << findme                   // SOLUTION
                         << " with " << replacewith << endl;        // SOLUTION
                    data[i] = replacewith;                          // SOLUTION
                }                                                   // SOLUTION
            }                                                       // SOLUTION
        }
        (); // Function call with arguments

    cout << endl <<  "Vector after anonymous function:" << endl;
    Display( data );

    return 0;
}

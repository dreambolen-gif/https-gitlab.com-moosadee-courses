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
    vector<string> data = { "bread", "cheese", "lettuce",
        "tomato", "mayo", "bread" };

    cout << endl << "Vector:" << endl;
    Display( data );

    string findme, replacewith;
    cout << endl << "Search for which term? ";
    cin >> findme;

    [=] // Capture clause - Everything in scope by-value
        () // No input parameters
        -> void // No return type
        {
            // This function has access to variables in scope but
            // can't overwrite them.
            // TODO: Implement linear search
            for ( size_t i = 0; i < data.size(); i++ )              // SOLUTION
            {                                                       // SOLUTION
                if ( data[i] == findme )                            // SOLUTION
                {                                                   // SOLUTION
                    cout << "Item \"" << data[i]                    // SOLUTION
                         << "\" found at position " << i << endl;   // SOLUTION
                }                                                   // SOLUTION
            }                                                       // SOLUTION
        }
        (); // Function call with arguments

    return 0;
}

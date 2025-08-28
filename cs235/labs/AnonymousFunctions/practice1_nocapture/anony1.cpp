#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    vector<string> data = { "cheese", "lettuce", "tomato", "mayo", "bread" };

    string findme;
    cout << "Search for which term? ";
    cin >> findme;

    int match =
        [] // Capture clause - capture nothing
        ( vector<string> input, string findme ) // Input parameters
        -> int // Output return type
            {
                // This function has to be given specific things
                // via arguments in order to work with that data.
                // TODO: Implement linear search
                for ( size_t i = 0; i < input.size(); i++ )         // SOLUTION
                {                                                   // SOLUTION
                    if ( input[i] == findme ) { return i; }         // SOLUTION
                }                                                   // SOLUTION
                return -1;
            }
        ( data, findme ); // Function call with arguments

    cout << "Result: " << match << endl;

    return 0;
}

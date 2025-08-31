#include <iostream>
#include <string>
using namespace std;

#include "Movie.h"

int main()
{
    // TODO: Declare movie 1 and set its member variables
    Movie movie1;                                                   // SOLUTION
    movie1.title = "My Neighbor Totoro";                            // SOLUTION
    movie1.year = 1988;                                             // SOLUTION
    movie1.rating = "G";                                            // SOLUTION

    // TODO: Declare movie 2 and set its member variables
    Movie movie2;                                                   // SOLUTION
    movie2.title = "The Matrix";                                    // SOLUTION
    movie2.year = 1999;                                             // SOLUTION
    movie2.rating = "R";                                            // SOLUTION

    cout << "MOVIES:" << endl;
    // TODO: Display both movies' information
    cout << "1. " << movie1.title                                   // SOLUTION
         << ", " << movie1.year                                     // SOLUTION
         << " (" << movie1.rating << ")" << endl;                   // SOLUTION
    cout << "2. " << movie2.title                                   // SOLUTION
         << ", " << movie2.year                                     // SOLUTION
         << " (" << movie2.rating << ")" << endl;                   // SOLUTION

    return 0;
}

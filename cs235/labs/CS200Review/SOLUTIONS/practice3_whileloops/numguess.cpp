#include <iostream>   // Library that contains `cout` commands
#include <string>     // Library that contains `string` types
#include <cstdlib>    // Needed for rand
#include <ctime>      // Needed for time
using namespace std;  // Using the C++ STanDard libraries


int main()
{
    srand( time( NULL ) ); // Seed the random number generator.
    int secretNumber = rand() % 10 + 1; // Random number between 1 and 10.
    int playerGuess = 0;
    int totalGuesses = 0;

    // TODO: Create a while loop that keeps looping while the user
    //       hasn't guessed the secret number.
    //       Within the loop, add to the amount of `totalGuesses`,
    //       and have them input a new `playerGuess` with a cin statement.
    while ( playerGuess != secretNumber )                           // SOLUTION
    {                                                               // SOLUTION
        totalGuesses++;                                             // SOLUTION
        cout << "TRY " << totalGuesses                              // SOLUTION
             << " - Guess the secret number...: ";                  // SOLUTION
        cin >> playerGuess;                                         // SOLUTION
    }                                                               // SOLUTION

    cout << endl << "YOU WIN!" << endl;

    return 0;
}

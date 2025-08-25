/**
   Build program:
   g++ *.cpp -o program.exe

   Run program:
   ./program.exe

   A random number between 1 and 10 will be generated.
   Create a while loop that will continue looping until the
   player guesses the correct secret number.

   Within the loop, ask the user for their guess. Then,
   let them know if they've guessed "too high!", "too low!",
   or "correct!".
*/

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

    cout << endl << "YOU WIN!" << endl;

    return 0;
}

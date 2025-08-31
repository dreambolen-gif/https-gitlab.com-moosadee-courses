// PROGRAM: Practice using the C style array
#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "-- MY CLASSES v1 -- " << endl;
    const size_t ARRAY_SIZE = 5;

    // 1. TODO: Declare an array of strings, use `ARRAY_SIZE` as the size.
    string my_classes[ARRAY_SIZE];                                  // SOLUTION

    cout << "Getting input:" << endl;
    for ( size_t i = 0; i < ARRAY_SIZE; i++ )
    {
        cout << "Enter class #" << i << ": ";

        // 2. TODO: Get the user's input, store it in the array at position `i`.
        getline( cin, my_classes[i] );                              // SOLUTION
    }

    cout << endl << "Resulting array:" << endl;
    // 3. TODO: Write a for loop that starts at `i` = 0,
    // loops while `i` is less than `ARRAY_SIZE`,
    // and increments `i` by 1 each iteration.
    // Within the array, display the value of `i` and
    // the element of the array at position `i`.
    for ( size_t i = 0; i < ARRAY_SIZE; i++ )                       // SOLUTION
    {                                                               // SOLUTION
        cout << i << " = " << my_classes[i] << endl;                // SOLUTION
    }                                                               // SOLUTION

    return 0;
}

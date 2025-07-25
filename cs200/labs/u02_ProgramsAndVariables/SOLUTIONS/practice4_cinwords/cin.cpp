#include <iostream>
#include <fstream>
using namespace std;

/** Recipe program, no arguments
*/
int main()
{
    float batches;
    float cups_of_butter = 1.0;
    float cups_of_sugar  = 0.5;
    float cups_of_flour  = 2.0;

    cout << "-- RECIPE PROGRAM --" << endl;

    cout << "How many batches of cookies do you want to make?" << endl;
    cout << "(0.5 = half, 1 = normal, 2 = double):" << endl;
    cout << "Choice: ";

    // TODO: Get the user's input, store it in the batches variable.
    cin >> batches;                                                 // SOLUTION

    // This displays the ingredient amounts, adjusted  by batches.
    cout << cups_of_butter * batches
         << " cups of butter" << endl;
    cout << cups_of_sugar * batches
         << " cups of sugar" << endl;
    cout << cups_of_flour * batches
         << " cups of flour" << endl;

    return 0;
}

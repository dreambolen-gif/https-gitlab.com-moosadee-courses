#include <iostream>
#include <string>
using namespace std;

int main(int argCount, char *args[])
{
    cout << string( 80, '-' ) << endl
         << "-- TRANSLATION PROGRAM -- " << endl;
    if (argCount < 2) {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " language" << endl;
        cout << "e = esperanto, s = spanish, m = mandarin, h = hindi" << endl;
        return 1;
    }

    char language = args[1][0];

    string english = "cat";
    string translated = "";
    string languageName = "";

    // TODO: Implement language check with a switch statement.


    cout << "English: " << english << ", "
         << languageName << ": "
         << translated << endl;

    cout << endl << "-- GOODBYE! --" << endl;
    return 0;
}
